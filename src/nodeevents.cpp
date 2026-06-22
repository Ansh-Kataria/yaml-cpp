#include <stdexcept>
#include <cstdlib>
#include "nodeevents.h"
#include "yaml-cpp/eventhandler.h"
#include "yaml-cpp/mark.h"
#include "yaml-cpp/node/detail/node.h"
#include "yaml-cpp/node/detail/node_iterator.h"
#include "yaml-cpp/node/node.h"
#include "yaml-cpp/node/type.h"

namespace YAML {
void NodeEvents::AliasManager::RegisterReference(const detail::node& node) {
    throw std::runtime_error("STUB: not implemented");
}

anchor_t NodeEvents::AliasManager::LookupAnchor(
    const detail::node& node) const {
    throw std::runtime_error("STUB: not implemented");
}

NodeEvents::NodeEvents(const Node& node)
    : m_pMemory(node.m_pMemory), m_root(node.m_pNode), m_refCount{} {
    throw std::runtime_error("STUB: not implemented");
}

void NodeEvents::Setup(const detail::node& node) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeEvents::Emit(EventHandler& handler) {
    throw std::runtime_error("STUB: not implemented");
}

void NodeEvents::Emit(const detail::node& node, EventHandler& handler,
                      AliasManager& am) const {
    throw std::runtime_error("STUB: not implemented");
}

bool NodeEvents::IsAliased(const detail::node& node) const {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
