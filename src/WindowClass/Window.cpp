#include "Window.h"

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

bool Window::ShouldClose() {
    return glfwWindowShouldClose(window);
}

void Window::Use() {
    glfwMakeContextCurrent(window);
}

void Window::SwapBuffer() {
    glfwSwapBuffers(window);
    glfwPollEvents();
}

void Window::SetOnResize(void method(GLFWwindow* window, int width, int height)) {
    
    glfwSetFramebufferSizeCallback(window, method);
}

Window::~Window() {
    glfwTerminate();
}





