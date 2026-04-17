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

void Application::onRender(GraphicsManager& gm)
{
}

void Application::onDestroy()
{
}

void Application::run()
{
	m_graphicsManager->setViewport(glm::vec4(0.0f, 0.0f, 800, 600));
	onCreate();

	// Game loop
	while (!m_window->isClosed())
	{
		m_graphicsManager->clear(glm::vec4(0.0f, 0.0f, 0.0f, 1.0f));
		m_window->pollEvents();
		
		onUpdate();
		onRender(*m_graphicsManager);

		m_window->swapBuffers(true);
	}

	onDestroy();
}
