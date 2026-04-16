#pragma once
#include <MGL.h>
#include <Core/WindowOptions.h>

class Window
{
public:
	Window(WindowOptions options);
	~Window();

	GLFWwindow* getHandle() const;
	void pollEvents() const;
	bool isClosed() const;
	void swapBuffers(bool vsync = false) const;

private:
	GLFWwindow* m_handle;
	GLFWmonitor* m_monitor;

	void getVideoModeSize(int& width, int& height) const;
};