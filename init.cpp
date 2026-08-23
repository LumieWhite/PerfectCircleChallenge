#include "init.h"
#include "data.h"
#include "object.h"

void Init::init()
{
	std::cout << "Initialized!" << std::endl;
	// Object is an abstract base; instantiate a concrete type (Circle)
	Data::objects.emplace(
		0, std::make_unique<Circle>(1, 100.f)
	);
}
