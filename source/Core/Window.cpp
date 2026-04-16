#include <Core/Window.h>
#include <MGL.h>
#include <stdexcept>

Window::Window(WindowOptions options)
{
	// Initialize GLFW
	if (!glfwInit())
		throw std::runtime_error("glfwInit failed.");

	// Create window
	m_handle = glfwCreateWindow(options.width, options.height, options.title, nullptr, nullptr);
	if (!m_handle)
		throw std::runtime_error("glfwCreateWindow failed.");

	// Set window position
	if (options.xpos != WINDOW_CENTER_POSITION && options.ypos != WINDOW_CENTER_POSITION)
		glfwSetWindowPos(m_handle, options.xpos, options.ypos);
	else
	{
		// Center window on screen
		GLFWmonitor* primaryMonitor = glfwGetPrimaryMonitor();
		const GLFWvidmode* videoMode = glfwGetVideoMode(primaryMonitor);
		int xpos = (videoMode->width - options.width) / 2;
		int ypos = (videoMode->height - options.height) / 2;
		glfwSetWindowPos(m_handle, xpos, ypos);
	}
}

Window::~Window()
{
	// Destroy window
	glfwDestroyWindow(m_handle);
	// Terminate GLFW
	glfwTerminate();
}

GLFWwindow* Window::getHandle() const
{
	return m_handle;
}

void Window::pollEvents() const
{
	glfwPollEvents();
}

bool Window::isClosed() const
{
	return glfwWindowShouldClose(m_handle);
}
