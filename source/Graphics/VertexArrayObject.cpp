#include <MGL_GL.h>
#include <MGL.h>
#include <Graphics/VertexArrayObject.h>

VertexArrayObject::VertexArrayObject(std::vector<float> vertices)
{
	// Generate and bind a vertex array object
	glGenVertexArrays(1, &m_id);
	glBindVertexArray(m_id);

	// Create buffer objects for vertex attributes and element indices
	m_positionBufferId = createBuffer(vertices, 0, 3);

	// Unbind the vertex array object to prevent accidental modifications
	glBindVertexArray(0);
}

unsigned int VertexArrayObject::createBuffer(std::vector<float> data, int index, int size)
{
	unsigned int bufferId;

	glGenBuffers(1, &bufferId);
	glBindBuffer(GL_ARRAY_BUFFER, bufferId);
	glBufferData(GL_ARRAY_BUFFER, data.size() * sizeof(float), data.data(), GL_STATIC_DRAW);

	glVertexAttribPointer(index, size, GL_FLOAT, GL_FALSE, size * sizeof(float), (void*)0);
	glEnableVertexAttribArray(index);

	return bufferId;
}

VertexArrayObject::~VertexArrayObject()
{
	glDeleteBuffers(1, &m_positionBufferId);
	glDeleteVertexArrays(1, &m_id);
}

void VertexArrayObject::bind() const
{
	glBindVertexArray(m_id);
}
