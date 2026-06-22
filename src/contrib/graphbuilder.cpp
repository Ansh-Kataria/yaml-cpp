#include <stdexcept>
#include <cstdlib>
#include "graphbuilderadapter.h"

#include "yaml-cpp/parser.h"  // IWYU pragma: keep

namespace YAML {
class GraphBuilderInterface;

void* BuildGraphOfNextDocument(Parser& parser,
                               GraphBuilderInterface& graphBuilder) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
