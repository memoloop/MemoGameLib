#include <Core/Application.h>

Application::Application(WindowOptions options)
{
	m_window = std::make_unique<Window>(options);
}

Application::~Application()
{
}

void Application::run()
{
	// Game loop
	while (!m_window->isClosed())
	{
		m_window->pollEvents();
	}
}
