#pragma once
#include <MGL_GL.h>
#include <glm/glm.hpp>
#include <Graphics/VertexArrayObject.h>
#include <Graphics/ShaderProgram.h>

class GraphicsManager
{
public:
	GraphicsManager();
	~GraphicsManager();

	void clear(glm::vec4 color);
	void setViewport(glm::vec4 viewport);
	void draw(VertexArrayObject& vao, ShaderProgram& shader, int first, int count);
};