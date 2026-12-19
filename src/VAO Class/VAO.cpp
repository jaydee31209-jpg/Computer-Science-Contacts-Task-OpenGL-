#include "VAO.h"

VAO::VAO(float verticies[], int vertSize, unsigned int indicies[], int indiSize) {
	glGenBuffers(1, &vbo);
	glGenBuffers(1, &ebo);

	glGenVertexArrays(1, &vao);
	glBindVertexArray(vao);

	glBindBuffer(GL_ARRAY_BUFFER, vbo);
	glBufferData(GL_ARRAY_BUFFER, vertSize, verticies, GL_STATIC_DRAW);

	glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ebo);
	glBufferData(GL_ELEMENT_ARRAY_BUFFER, indiSize, indicies, GL_STATIC_DRAW);

	
}

size_t VAO::getTypeSize(GLenum type) {
	switch (type) {
	case GL_FLOAT:          return sizeof(float);
	case GL_INT:            return sizeof(int);
	case GL_UNSIGNED_INT:   return sizeof(unsigned int);
	case GL_SHORT:          return sizeof(short);
	case GL_UNSIGNED_SHORT: return sizeof(unsigned short);
	case GL_BYTE:           return sizeof(char);
	case GL_UNSIGNED_BYTE:  return sizeof(unsigned char);
	case GL_DOUBLE:         return sizeof(double);
	default: return 0;
	}
}


void VAO::addAttribute(std::string name, unsigned int count, int type) {
	VertexAttribute attribute;

	attribute.name = name;
	attribute.location = attributes.size();
	attribute.count = count;
	attribute.type = type;
	attribute.offset = stride;

	attributes.push_back(attribute);

	stride += count * getTypeSize(type);
}

void VAO::applyAttributes() {
	for (const auto& attribute : attributes)
	{
		glVertexAttribPointer(
			attribute.location,
			attribute.count,
			attribute.type,
			GL_FALSE,
			stride,
			(void*)attribute.offset
		);

		glEnableVertexAttribArray(attribute.location);
	}
}

void VAO::Use() {
	glBindVertexArray(vao);
	glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);
	glBindVertexArray(0);
}