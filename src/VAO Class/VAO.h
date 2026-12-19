#include <GLFW/glfw3.h>
#include <glad/glad.h>
#include <string>
#include <vector>

struct VertexAttribute {
	std::string name;

	unsigned int location;
	unsigned int count;
	int type;

	size_t offset;
};

class VAO {
public:
	VAO(float verticies[], int vertSize, unsigned int indicies[], int indiSize);
	void addAttribute(std::string name,unsigned int count, int type);
	void applyAttributes();
	void Use();
	size_t getTypeSize(GLenum type);
private:
	GLuint vbo, ebo, vao;
	size_t stride = 0;
	std::vector<VertexAttribute> attributes;
	bool atrribApplied = false;
};