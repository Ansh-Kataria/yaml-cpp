#include <stdexcept>
#include <cstdlib>
#include <algorithm>
#include <cassert>
#include <iterator>
#include <sstream>

#include "yaml-cpp/exceptions.h"
#include "yaml-cpp/node/detail/memory.h"
#include "yaml-cpp/node/detail/node.h"  // IWYU pragma: keep
#include "yaml-cpp/node/detail/node_data.h"
#include "yaml-cpp/node/detail/node_iterator.h"
#include "yaml-cpp/node/ptr.h"
#include "yaml-cpp/node/type.h"

namespace YAML {
namespace detail {
YAML_CPP_API std::atomic<size_t> node::m_amount{0};

const std::string& node_data::empty_scalar() {
    throw std::runtime_error("STUB: not implemented");
}

node_data::node_data()
    : m_isDefined(false),
      m_mark(Mark::null_mark()),
      m_type(NodeType::Null),
      m_tag{},
      m_style(EmitterStyle::Default),
      m_scalar{},
      m_sequence{},
      m_seqSize(0),
      m_map{},
      m_undefinedPairs{} {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::mark_defined() {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::set_mark(const Mark& mark) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::set_type(NodeType::value type) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::set_tag(const std::string& tag) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::set_style(EmitterStyle::value style) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::set_null() {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::set_scalar(const std::string& scalar) {
    throw std::runtime_error("STUB: not implemented");
}

// size/iterator
std::size_t node_data::size() const {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::compute_seq_size() const {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::compute_map_size() const {
    throw std::runtime_error("STUB: not implemented");
}

const_node_iterator node_data::begin() const {
    throw std::runtime_error("STUB: not implemented");
}

node_iterator node_data::begin() {
    throw std::runtime_error("STUB: not implemented");
}

const_node_iterator node_data::end() const {
    throw std::runtime_error("STUB: not implemented");
}

node_iterator node_data::end() {
    throw std::runtime_error("STUB: not implemented");
}

// sequence
void node_data::push_back(node& node,
                          const shared_memory_holder& /* pMemory */) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::insert(node& key, node& value,
                       const shared_memory_holder& pMemory) {
    throw std::runtime_error("STUB: not implemented");
}

// indexing
node* node_data::get(node& key,
                     const shared_memory_holder& /* pMemory */) const {
    throw std::runtime_error("STUB: not implemented");
}

node& node_data::get(node& key, const shared_memory_holder& pMemory) {
    throw std::runtime_error("STUB: not implemented");
}

bool node_data::remove(node& key, const shared_memory_holder& /* pMemory */) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::reset_sequence() {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::reset_map() {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::insert_map_pair(node& key, node& value, bool force) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::convert_to_map(const shared_memory_holder& pMemory) {
    throw std::runtime_error("STUB: not implemented");
}

void node_data::convert_sequence_to_map(const shared_memory_holder& pMemory) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace detail
}  // namespace YAML
