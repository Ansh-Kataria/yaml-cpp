#include <stdexcept>
#include <cstdlib>
#include "yaml-cpp/node/detail/memory.h"
#include "yaml-cpp/node/detail/node.h"  // IWYU pragma: keep
#include "yaml-cpp/node/ptr.h"

namespace YAML {
namespace detail {

void memory_holder::merge(memory_holder& rhs) {
    throw std::runtime_error("STUB: not implemented");
}

node& memory::create_node() {
    throw std::runtime_error("STUB: not implemented");
}

void memory::merge(const memory& rhs) {
    throw std::runtime_error("STUB: not implemented");
}

size_t memory::size() const {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace detail
}  // namespace YAML
