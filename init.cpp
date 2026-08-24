#include "init.h"
#include "data.h"
#include "object.h"

void Init::init() {
	Init::initWindow();
	Init::initWorld();
}

void Init::initWorld()
{
	WORLD::objects.emplace(0, std::make_unique<Object>(0));
}

void Init::initWindow()
{
}
