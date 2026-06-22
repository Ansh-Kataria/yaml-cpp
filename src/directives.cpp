#include <stdexcept>
#include <cstdlib>
#include "directives.h"

namespace YAML {
Directives::Directives() : version{true, 1, 2}, tags{} {
    throw std::runtime_error("STUB: not implemented");
}

std::string Directives::TranslateTagHandle(
    const std::string& handle) const {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
