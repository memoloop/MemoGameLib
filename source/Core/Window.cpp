#include <Core/Window.h>
#include <MGL.h>
#include <stdexcept>

Window::Window(WindowOptions options)
{
	// Validate options
	if (options.width <= 0)
		throw std::invalid_argument(("Window width must be greater than 0.\n" MGL_WINDOW_MESSAGE_INVALID_ARGUMENT));
	if (options.height <= 0)
		throw std::invalid_argument(("Window height must be greater than 0.\n" MGL_WINDOW_MESSAGE_INVALID_ARGUMENT));
	if (options.title == nullptr)
		throw std::invalid_argument(("Window title cannot be null.\n" MGL_WINDOW_MESSAGE_INVALID_ARGUMENT));
	
	// Initialize GLFW
	if (!glfwInit())
		throw std::runtime_error("glfwInit failed.");

	// Set OpenGL version and profile
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
#ifdef __OSX__
	glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
#endif

	// Get monitor for fullscreen mode
	m_monitor = glfwGetPrimaryMonitor();

	// Set window flags
	if (options.flags & WINDOW_FLAG_FULLSCREEN)
	{
		int screenWidth, screenHeight;
		getVideoModeSize(screenWidth, screenHeight);
		glfwSetWindowMonitor(m_handle, m_monitor, 0, 0, screenWidth, screenHeight, GLFW_DONT_CARE);
	}

	if (options.flags & WINDOW_FLAG_RESIZABLE)
		glfwWindowHint(GLFW_RESIZABLE, GL_TRUE);
	else
		glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);

	if (options.flags & WINDOW_FLAG_BORDERLESS)
		glfwWindowHint(GLFW_DECORATED, GL_FALSE);
	else
		glfwWindowHint(GLFW_DECORATED, GL_TRUE);

	if (options.flags & WINDOW_FLAG_HIDDEN)
		glfwWindowHint(GLFW_VISIBLE, GL_FALSE);
	else
		glfwWindowHint(GLFW_VISIBLE, GL_TRUE);

	if (options.flags & WINDOW_FLAG_MAXIMIZED)
		glfwWindowHint(GLFW_MAXIMIZED, GL_TRUE);
	else
		glfwWindowHint(GLFW_MAXIMIZED, GL_FALSE);

	if (options.flags & WINDOW_FLAG_MINIMIZED)
		glfwWindowHint(GLFW_ICONIFIED, GL_TRUE);
	else
		glfwWindowHint(GLFW_ICONIFIED, GL_FALSE);

	if (options.flags & WINDOW_FLAG_FOCUSED)
		glfwWindowHint(GLFW_FOCUSED, GL_TRUE);
	else
		glfwWindowHint(GLFW_FOCUSED, GL_FALSE);

	// Create window
	m_handle = glfwCreateWindow(options.width, options.height, options.title, nullptr, nullptr);
	if (!m_handle)
		throw std::runtime_error("glfwCreateWindow failed.");

	// Set window position
	if (options.flags & WINDOW_FLAG_MAXIMIZED)
		glfwMaximizeWindow(m_handle);
	else if (options.xpos != WINDOW_CENTER_POSITION && options.ypos != WINDOW_CENTER_POSITION)
		glfwSetWindowPos(m_handle, options.xpos, options.ypos);
	else
	{
		// Center window on screen
		int screenWidth, screenHeight;
		getVideoModeSize(screenWidth, screenHeight);
		int xpos = (screenWidth - options.width) / 2;
		int ypos = (screenHeight - options.height) / 2;
		glfwSetWindowPos(m_handle, xpos, ypos);
	}

	// Make the OpenGL context current
	glfwMakeContextCurrent(m_handle);
}

Window::~Window()
{
	glfwDestroyWindow(m_handle);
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

void Window::swapBuffers(bool vsync) const
{
	glfwSwapInterval(vsync);
	glfwSwapBuffers(m_handle);
}

void Window::getVideoModeSize(int& width, int& height) const
{
	const GLFWvidmode* videoMode = glfwGetVideoMode(m_monitor);
	width = videoMode->width;
	height = videoMode->height;
}
