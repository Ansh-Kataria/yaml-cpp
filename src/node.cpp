#include <stdexcept>
#include <cstdlib>
#include "yaml-cpp/node/node.h"
#include "nodebuilder.h"
#include "nodeevents.h"

namespace YAML {
Node Clone(const Node& node) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
