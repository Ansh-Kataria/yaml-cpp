#include <stdexcept>
#include <cstdlib>
#include "yaml-cpp/node/emit.h"
#include "nodeevents.h"
#include "yaml-cpp/emitfromevents.h"
#include "yaml-cpp/emitter.h"

namespace YAML {
Emitter& operator<<(Emitter& out, const Node& node) {
    throw std::runtime_error("STUB: not implemented");
}

std::ostream& operator<<(std::ostream& out, const Node& node) {
    throw std::runtime_error("STUB: not implemented");
}

std::string Dump(const Node& node) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
