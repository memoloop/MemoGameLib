#include <MGL.h>

class Main : public Application
{
public:
	Main() : Application(DEFAULT_WINDOW_OPTIONS) {}
	~Main() = default;

	void onCreate() override
	{
		MGL_INFO("Application created.");
	}

	void onUpdate() override
	{
		//MGL_INFO("Application updated.");
	}

	void onDestroy() override
	{
		MGL_INFO("Application destroyed.");
	}
};

int main() 
{
	try 
	{
		Main main;
		main.run();
	}
	catch (const std::exception& e) 
	{
		MGL_ERROR(e.what());
	}
	
	return 0;
}