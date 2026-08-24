#pragma once
#include <cstdint>
#include <unordered_map>
#include <memory>

class Object;

namespace CONFIG {
	constexpr uint16_t WIDTH = 1600;
	constexpr uint16_t HEIGHT = 900;
}

namespace WORLD {
	extern std::unordered_map<uint32_t, std::unique_ptr<Object>> objects;
}