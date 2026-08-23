#include "data.h"
#include "object.h"

namespace Data {
    std::unordered_map<
        std::uint16_t,
        std::unique_ptr<Object>
    > objects;
}