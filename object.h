#pragma once
#include <cstdint>
#include <iostream>

class Object {
private:
	uint16_t id;
public:
	Object(uint16_t id);
	virtual void draw() = 0;
	virtual ~Object() = default;
};

class Circle : public Object {
private:
	uint64_t radius;
public:
	Circle(uint16_t id, uint64_t radius);
	void draw() override;
};