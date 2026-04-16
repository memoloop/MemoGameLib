#pragma once
#include <MGL_GL.h>
#include <glm/glm.hpp>

class GraphicsManager
{
public:
	GraphicsManager();
	~GraphicsManager();

	void clear(glm::vec4 color);
};