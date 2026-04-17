#pragma once
#include <MGL_GL.h>

class ShaderProgram
{
public:
	ShaderProgram();
	~ShaderProgram();

	void use() const;

private:
	const char* loadShaderSource(const char* filePath);
	unsigned int createShader(GLenum type, const char* source);
	void attachShader(unsigned int& shader) const;
	void link() const;

	unsigned int m_vertexShaderId;
	unsigned int m_fragmentShaderId;

	unsigned int m_programId;
};