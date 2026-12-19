#include <iostream>
#include "WindowClass/Window.h"

int main()
{
    Window window(800, 600, "WindowName");
    window.Use();

    WindowInput testInput(GLFW_KEY_SPACE);

    while (!window.ShouldClose()) {


        if (testInput.pressed) {
            std::cout << "Space bar pressed" << std::endl;
        }
        if (testInput.held) {
            std::cout << "Space bar held" << std::endl;

        }
        if (testInput.released) {
            std::cout << "Space bar released" << std::endl;
        }

        window.SwapBuffer();
    }

    return 0;
}

     