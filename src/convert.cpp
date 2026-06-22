#include <stdexcept>
#include <cstdlib>
#include <algorithm>

#include "yaml-cpp/node/convert.h"

namespace {
// we're not gonna mess with the mess that is all the isupper/etc. functions
bool IsLower(char ch) {
    throw std::runtime_error("STUB: not implemented");
}
bool IsUpper(char ch) {
    throw std::runtime_error("STUB: not implemented");
}
char ToLower(char ch) {
    throw std::runtime_error("STUB: not implemented");
}

std::string tolower(const std::string& str) {
    throw std::runtime_error("STUB: not implemented");
}

template <typename T>
bool IsEntirely(const std::string& str, T func) {
    throw std::runtime_error("STUB: not implemented");
}

// IsFlexibleCase
// . Returns true if 'str' is:
//   . UPPERCASE
//   . lowercase
//   . Capitalized
bool IsFlexibleCase(const std::string& str) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace

namespace YAML {
bool convert<bool>::decode(const Node& node, bool& rhs) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
