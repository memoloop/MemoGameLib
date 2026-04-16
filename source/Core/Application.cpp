#include <Core/Application.h>

Application::Application(WindowOptions options)
{
	m_window = std::make_unique<Window>(options);
	m_graphicsManager = std::make_unique<GraphicsManager>();
}

Application::~Application()
{
}

void Application::onCreate()
{
}

void Application::onUpdate()
{
}

void Application::onDestroy()
{
}

void Application::run()
{
	onCreate();

	// Game loop
	while (!m_window->isClosed())
	{
		m_graphicsManager->clear(glm::vec4(1.0f, 1.0f, 0.0f, 1.0f));
		m_window->pollEvents();
		
		onUpdate();

		m_window->swapBuffers(true);
	}

	onDestroy();
}
