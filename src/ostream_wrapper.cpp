#include <stdexcept>
#include <cstdlib>
#include "yaml-cpp/ostream_wrapper.h"

#include <algorithm>
#include <cstring>
#include <ostream>

namespace YAML {
ostream_wrapper::ostream_wrapper()
    : m_buffer(1, '\0'),
      m_pStream(nullptr),
      m_pos(0),
      m_row(0),
      m_col(0),
      m_comment(false) {
    throw std::runtime_error("STUB: not implemented");
}

ostream_wrapper::ostream_wrapper(std::ostream& stream)
    : m_buffer{},
      m_pStream(&stream),
      m_pos(0),
      m_row(0),
      m_col(0),
      m_comment(false) {
    throw std::runtime_error("STUB: not implemented");
}

ostream_wrapper::~ostream_wrapper() = default;

void ostream_wrapper::write(const std::string& str) {
    throw std::runtime_error("STUB: not implemented");
}

void ostream_wrapper::write(const char* str, std::size_t size) {
    throw std::runtime_error("STUB: not implemented");
}

void ostream_wrapper::update_pos(char ch) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
