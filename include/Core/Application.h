#pragma once
#include <Graphics/GraphicsManager.h>
#include <Core/WindowOptions.h>
#include <Core/Window.h>
#include <memory>

class Window;
struct WindowOptions;
class GraphicsManager;
class ShaderProgram;

class Application
{
public:
	Application(WindowOptions options);
	~Application();

	virtual void onCreate();
	virtual void onUpdate();
	virtual void onRender(GraphicsManager& gm);
	virtual void onDestroy();

	void run();

private:
	std::unique_ptr<Window> m_window;
	std::unique_ptr<GraphicsManager> m_graphicsManager;
};