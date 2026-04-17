#pragma once
#include <vector>

class VertexArrayObject
{
public:
	VertexArrayObject(std::vector<float> vertices);
	~VertexArrayObject();

	void bind() const;

private:
	unsigned int createBuffer(std::vector<float> data, int index, int size);

	unsigned int m_id;
	unsigned int m_positionBufferId;
};