#include <stdexcept>
#include <cstdlib>
#include "yaml-cpp/null.h"
#include <cstring>

namespace YAML {
_Null Null;

template <std::size_t N>
static bool same(const char* str, std::size_t size, const char (&literal)[N]) {
    throw std::runtime_error("STUB: not implemented");
}

bool IsNullString(const char* str, std::size_t size) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
