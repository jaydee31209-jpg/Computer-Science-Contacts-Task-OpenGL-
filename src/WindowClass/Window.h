#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <string>
#include <iostream>
#include <functional>

class Window {
public:
	Window(GLuint width, GLuint height, std::string name);
	void Use();
	void SwapBuffer();
	bool ShouldClose();
	~Window();
private:
	
	GLFWwindow* window = nullptr;
	void SetOnResize(void method(GLFWwindow* window, int width, int height));
};