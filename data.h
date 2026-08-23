#pragma once
#include <cstdint>
#include <memory>
#include <unordered_map>

class Object;

namespace Config {
	constexpr uint16_t WIDTH = 1600;
	constexpr uint16_t HEIGHT = 900;
}

namespace Data {
	extern std::unordered_map<uint16_t, std::unique_ptr<Object>> objects;
}