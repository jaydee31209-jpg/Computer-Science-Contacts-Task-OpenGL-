
#include "../Window.h"

WindowInput::WindowInput(int key) {
	this->key = key;
	Window::AddInput(this);
}