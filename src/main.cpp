#include <iostream>
#include "WindowClass/Window.h"


int main()
{
    Window window(800, 600, "WindowName");
    window.Use();

    //main loop
    while (!window.ShouldClose()){

        //TODO: Process inputs
        //processInput(window);
        window.SwapBuffer();
    }

    
    return 0;
}


//input handle
void processInput(GLFWwindow* window)
{
    //makes alt+F4 (or cmd+F4 - could be wrong tho) work on linux
    if (glfwGetKey(window, GLFW_KEY_LEFT_ALT) == GLFW_PRESS) {
        if (glfwGetKey(window, GLFW_KEY_F4) == GLFW_PRESS) {
            glfwSetWindowShouldClose(window, GLFW_TRUE);
        }
    }
        
}