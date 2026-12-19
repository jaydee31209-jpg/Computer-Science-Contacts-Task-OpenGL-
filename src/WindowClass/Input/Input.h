

class WindowInput {
private:
	

public:
	int key;
	bool pressed = false;
	bool released = false;
	bool held = false;

	WindowInput(int key);
};