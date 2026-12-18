#include <iostream>
#include <glad/glad.h>
#include <GLFW/glfw3.h>

void framebuffer_size_callback(GLFWwindow* window, int width, int height);
void processInput(GLFWwindow* window);

int main()
{
    //setting up GLAD
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);

    //create window object
    GLFWwindow* window = glfwCreateWindow(800, 600, "Contacts-Task", NULL, NULL);
    if (window == NULL)
    {
        std::cout << "Error occured when generating window" << std::endl;
        glfwTerminate();
        return -1;
    }
    //set it to teh working object
    glfwMakeContextCurrent(window);

    //load glad
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        std::cout << "Error occured when loading GLAD" << std::endl;
        return -1;
    }
    glViewport(0, 0, 800, 600);

    //set the resize method
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    //main loop
    while (!glfwWindowShouldClose(window))
    {
        glClearColor(0.4, 0.1, 0.7, 1);
        glClear(GL_COLOR_BUFFER_BIT);

        processInput(window);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    //clean up
    glfwTerminate();
    //exit code
    return 0;
}

//resize method
void framebuffer_size_callback(GLFWwindow* window, int width, int height)
{
    glViewport(0, 0, width, height);
}

//input handle
void processInput(GLFWwindow* window)
{
    //makes alt+F4 work on linux
    if (glfwGetKey(window, GLFW_KEY_LEFT_ALT) == GLFW_PRESS) {
        if (glfwGetKey(window, GLFW_KEY_F4) == GLFW_PRESS) {
            glfwWindowShouldClose(window);
        }
    }
        
}