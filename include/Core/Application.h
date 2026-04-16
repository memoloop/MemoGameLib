#pragma once
#include <Core/WindowOptions.h>
#include <Core/Window.h>
#include <memory>

class Window;
struct WindowOptions;

class Application
{
public:
	Application(WindowOptions options);
	~Application();

	void run();

private:
	std::unique_ptr<Window> m_window;
};