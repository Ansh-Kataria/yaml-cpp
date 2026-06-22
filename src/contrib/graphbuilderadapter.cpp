#include <stdexcept>
#include <cstdlib>
#include "graphbuilderadapter.h"
#include "yaml-cpp/contrib/graphbuilder.h"

namespace YAML {
struct Mark;

int GraphBuilderAdapter::ContainerFrame::sequenceMarker;

void GraphBuilderAdapter::OnNull(const Mark &mark, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::OnAlias(const Mark &mark, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::OnScalar(const Mark &mark, const std::string &tag,
                                   anchor_t anchor, const std::string &value) {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::OnSequenceStart(const Mark &mark,
                                          const std::string &tag,
                                          anchor_t anchor,
                                          EmitterStyle::value /* style */) {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::OnSequenceEnd() {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::OnMapStart(const Mark &mark, const std::string &tag,
                                     anchor_t anchor,
                                     EmitterStyle::value /* style */) {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::OnMapEnd() {
    throw std::runtime_error("STUB: not implemented");
}

void *GraphBuilderAdapter::GetCurrentParent() const {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::RegisterAnchor(anchor_t anchor, void *pNode) {
    throw std::runtime_error("STUB: not implemented");
}

void GraphBuilderAdapter::DispositionNode(void *pNode) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
