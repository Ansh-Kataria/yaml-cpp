#include <stdexcept>
#include <cstdlib>
#include "yaml-cpp/depthguard.h"

namespace YAML {

DeepRecursion::DeepRecursion(int depth, const Mark& mark_,
                             const std::string& msg_)
    : ParserException(mark_, msg_), m_depth(depth) {
    throw std::runtime_error("STUB: not implemented");
}

}  // namespace YAML
