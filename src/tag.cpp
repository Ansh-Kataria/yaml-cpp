#include <cstdlib>
#include <cassert>
#include <stdexcept>

#include "directives.h"  // IWYU pragma: keep
#include "tag.h"
#include "token.h"

namespace YAML {
Tag::Tag(const Token& token)
    : type(static_cast<TYPE>(token.data)), handle{}, value{} {
    throw std::runtime_error("STUB: not implemented");
}

std::string Tag::Translate(const Directives& directives) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
