#include "Window.h"

std::vector<WindowInput*> Window::inputs;

Window::Window(GLuint width, GLuint height, std::string name) {
    //setting up GLAD
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);

    //create window object
    window = glfwCreateWindow(800, 600, "Contacts-Task", NULL, NULL);
    if (window == NULL)
    {
        std::cout << "Error occured when generating window" << std::endl;
        glfwTerminate();
    }
    //set it to the working window object
    glfwMakeContextCurrent(window);

    //load glad
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        std::cout << "Error occured when loading GLAD" << std::endl;
    }
    glViewport(0, 0, 800, 600);

    

}

void Window::Close() {
    glfwSetWindowShouldClose(window, GL_TRUE);
}
bool Window::ShouldClose() {
    return glfwWindowShouldClose(window);
}

void Window::Use() {
    glfwMakeContextCurrent(window);
}

void Window::SwapBuffer() {
    ProcessInputs();
    glfwSwapBuffers(window);
    glfwPollEvents();
}

void Window::SetOnResize(void method(GLFWwindow* window, int width, int height)) {
    
    glfwSetFramebufferSizeCallback(window, method);
}

Window::~Window() {
    glfwTerminate();
}

void Window::AddInput(WindowInput* input) {
    inputs.push_back(input);
}

void Window::ProcessInputs() {

    for (int i = 0; i < inputs.size(); i++) {

        WindowInput* input = inputs.at(i);

        bool currentlyHeld =
            glfwGetKey(window, input->key) == GLFW_PRESS;

        input->pressed = currentlyHeld && !input->held;
        input->released = !currentlyHeld && input->held;
        input->held = currentlyHeld;
    }
}




