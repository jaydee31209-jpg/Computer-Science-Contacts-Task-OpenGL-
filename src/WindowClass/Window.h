#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <string>
#include <iostream>
#include <functional>
#include <vector>

#include "Input/Input.h"

class Window {
public:
	
	Window(GLuint width, GLuint height, std::string name);
	void Use();
	void SwapBuffer();
	void Close();
	bool ShouldClose();
	~Window();

	static std::vector<WindowInput*> inputs;
	static void AddInput(WindowInput* input);
private:

	
	GLFWwindow* window = nullptr;
	void SetOnResize(void method(GLFWwindow* window, int width, int height));
	void ProcessInputs();
};