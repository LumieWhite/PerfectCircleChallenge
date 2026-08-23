#include "object.h"

Object::Object(uint16_t id) :
	id(id)
{
};

Circle::Circle(uint16_t id, uint64_t radius):
	Object(id), radius(radius)
{
}

void Circle::draw() {
	std::cout << "Drew Circle!" << std::endl;
}