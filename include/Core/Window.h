#pragma once
#include <GLFW/glfw3.h>
#include <Core/WindowOptions.h>

class Window
{
public:
	Window(WindowOptions options);
	~Window();

	GLFWwindow* getHandle() const;
	void pollEvents() const;
	bool isClosed() const;

private:
	GLFWwindow* m_handle;
};