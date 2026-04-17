#include <MGL.h>

class Main : public Application
{
public:
	Main() : Application(DEFAULT_WINDOW_OPTIONS) {}
	~Main() = default;

	std::vector<float> vertices = {
		-0.5f, -0.5f, 0.0f, // Bottom-left vertex
		 0.5f, -0.5f, 0.0f, // Bottom-right vertex
		 0.0f,  0.5f, 0.0f  // Top vertex
	};

	VertexArrayObject vao{ vertices };
	ShaderProgram shaderProgram;

	void onCreate() override
	{
		MGL_INFO("Application created.");
	}

	void onUpdate() override
	{
		//MGL_INFO("Application updated.");
	}

	void onRender(GraphicsManager& gm) override
	{
		gm.draw(vao, shaderProgram, 0, 3);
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