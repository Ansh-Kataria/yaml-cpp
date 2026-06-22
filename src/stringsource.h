#include <stdexcept>
#include <cstdlib>
#ifndef STRINGSOURCE_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define STRINGSOURCE_H_62B23520_7C8E_11DE_8A39_0800200C9A66

#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once
#endif

#include <cstddef>

namespace YAML {
class StringCharSource {
 public:
  StringCharSource(const char* str, std::size_t size)
      : m_str(str), m_size(size), m_offset(0) {
    throw std::runtime_error("STUB: not implemented");
}

  operator bool() const {
    throw std::runtime_error("STUB: not implemented");
}
  char operator[](std::size_t i) const {
    throw std::runtime_error("STUB: not implemented");
}
  bool operator!() const {
    throw std::runtime_error("STUB: not implemented");
}

  const StringCharSource operator+(int i) const {
    throw std::runtime_error("STUB: not implemented");
}

  StringCharSource& operator++() {
    throw std::runtime_error("STUB: not implemented");
}

  StringCharSource& operator+=(std::size_t offset) {
    throw std::runtime_error("STUB: not implemented");
}

 private:
  const char* m_str;
  std::size_t m_size;
  std::size_t m_offset;
};
}

#endif  // STRINGSOURCE_H_62B23520_7C8E_11DE_8A39_0800200C9A66
