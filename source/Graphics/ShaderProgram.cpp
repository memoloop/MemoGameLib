#include <Graphics/ShaderProgram.h>
#include <fstream>
#include <MGL.h>

ShaderProgram::ShaderProgram()
{
	// Load shader sources from files
	const char* vertexShaderSource = loadShaderSource("assets/shaders/Basic.vert");
	const char* fragmentShaderSource = loadShaderSource("assets/shaders/Basic.frag");

	// Create program
	m_programId = glCreateProgram();
	m_vertexShaderId = createShader(GL_VERTEX_SHADER, vertexShaderSource);
	m_fragmentShaderId = createShader(GL_FRAGMENT_SHADER, fragmentShaderSource);

	// Attach shaders to the program
	attachShader(m_vertexShaderId);
	attachShader(m_fragmentShaderId);
	link();
}

ShaderProgram::~ShaderProgram()
{
	glDeleteShader(m_vertexShaderId);
	glDeleteShader(m_fragmentShaderId);
	glDeleteProgram(m_programId);
}

void ShaderProgram::use() const
{
	glUseProgram(m_programId);
}

const char* ShaderProgram::loadShaderSource(const char* filePath)
{
	std::ifstream shaderFile(filePath);

	if (shaderFile.is_open())
	{
		std::string shaderSource((std::istreambuf_iterator<char>(shaderFile)), std::istreambuf_iterator<char>());
		shaderFile.close();
		char* source = new char[shaderSource.size() + 1];
		std::copy(shaderSource.begin(), shaderSource.end(), source);
		source[shaderSource.size()] = '\0'; // Null-terminate the string
		return source;
	}
	else
	{
		MGL_ERROR("Failed to open shader file: " << filePath);
	}

	return nullptr;
}

void ShaderProgram::attachShader(unsigned int& shader) const
{
	glAttachShader(m_programId, shader);
	int success;
	glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
	if (!success)
	{
		char infoLog[512];
		glGetShaderInfoLog(shader, 512, nullptr, infoLog);
		MGL_ERROR("Shader compilation failed: " << infoLog);
	}
}

void ShaderProgram::link() const
{
	glLinkProgram(m_programId);
	int success;
	glGetProgramiv(m_programId, GL_LINK_STATUS, &success);
	if (!success)
	{
		char infoLog[512];
		glGetProgramInfoLog(m_programId, 512, nullptr, infoLog);
		MGL_ERROR("Shader program linking failed: " << infoLog);
	}
}

unsigned int ShaderProgram::createShader(GLenum type, const char* source)
{
	unsigned int shaderId = glCreateShader(type);
	glShaderSource(shaderId, 1, &source, nullptr);
	glCompileShader(shaderId);
	return shaderId;
}
