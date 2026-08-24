#include "object.h"
#include "utils.h"

Object::Object(uint32_t id):
	id(id)
{
}

void Object::draw() {
	Log("Drew");
}