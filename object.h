#pragma once
#include <cstdint>
class Object {
private:
	uint32_t id;
public:
	Object(uint32_t id);
	~Object() = default;

	void draw();
};