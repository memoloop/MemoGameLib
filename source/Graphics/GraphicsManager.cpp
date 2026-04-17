#include <Graphics/GraphicsManager.h>
#include <stdexcept>

GraphicsManager::GraphicsManager()
{
	// Initialize GLAD to load OpenGL function pointers
	if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
		throw std::runtime_error("gladLoadGLLoader failed.");
}

GraphicsManager::~GraphicsManager()
{
}

void GraphicsManager::clear(glm::vec4 color)
{
	glClearColor(color.r, color.g, color.b, color.a);
	glClear(GL_COLOR_BUFFER_BIT);
}

void GraphicsManager::setViewport(glm::vec4 viewport)
{
	glViewport(viewport.x, viewport.y, viewport.z, viewport.w);
}

void GraphicsManager::draw(VertexArrayObject& vao, ShaderProgram& shader, int first, int count)
{
	shader.use();
	vao.bind();
	glDrawArrays(GL_TRIANGLES, first, count);
	glBindVertexArray(0);
}

