#include "logic.h"
#include "data.h"
#include "utils.h"
#include "object.h"

void Logic::update(sf::RenderWindow& window)
{
	window.clear();
	Logic::updateFrame();
	window.display();
}

void Logic::updateFrame() {
	for (auto& [id, obj] : WORLD::objects) {
		obj->draw();
	}
}