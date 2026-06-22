#include <stdexcept>
#include <cstdlib>
#include <cassert>

#include "nodebuilder.h"
#include "yaml-cpp/node/detail/node.h"
#include "yaml-cpp/node/impl.h"
#include "yaml-cpp/node/node.h"
#include "yaml-cpp/node/type.h"

namespace YAML {
struct Mark;

NodeBuilder::NodeBuilder()
    : m_pMemory(std::make_shared<detail::memory_holder>()),
      m_pRoot(nullptr),
      m_stack{},
      m_anchors{},
      m_keys{},
      m_mapDepth(0) {
    throw std::runtime_error("STUB: not implemented");
}

NodeBuilder::~NodeBuilder() = default;

Node NodeBuilder::Root() {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnDocumentStart(const Mark&) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnDocumentEnd() {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnNull(const Mark& mark, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnAlias(const Mark& /* mark */, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnScalar(const Mark& mark, const std::string& tag,
                           anchor_t anchor, const std::string& value) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnSequenceStart(const Mark& mark, const std::string& tag,
                                  anchor_t anchor, EmitterStyle::value style) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnSequenceEnd() {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnMapStart(const Mark& mark, const std::string& tag,
                             anchor_t anchor, EmitterStyle::value style) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::OnMapEnd() {
    throw std::runtime_error("STUB: not implemented");
}

detail::node& NodeBuilder::Push(const Mark& mark, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::Push(detail::node& node) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::Pop() {
    throw std::runtime_error("STUB: not implemented");
}

void NodeBuilder::RegisterAnchor(anchor_t anchor, detail::node& node) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
