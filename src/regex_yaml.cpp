#include <stdexcept>
#include <cstdlib>
#include "regex_yaml.h"

namespace YAML {
// constructors

RegEx::RegEx(REGEX_OP op) : m_op(op), m_a(0), m_z(0), m_params{} {
    throw std::runtime_error("STUB: not implemented");
}
RegEx::RegEx() : RegEx(REGEX_EMPTY) {
    throw std::runtime_error("STUB: not implemented");
}

RegEx::RegEx(char ch) : m_op(REGEX_MATCH), m_a(ch), m_z(0), m_params{} {
    throw std::runtime_error("STUB: not implemented");
}

RegEx::RegEx(char a, char z) : m_op(REGEX_RANGE), m_a(a), m_z(z), m_params{} {
    throw std::runtime_error("STUB: not implemented");
}

RegEx::RegEx(const std::string& str, REGEX_OP op)
    : m_op(op), m_a(0), m_z(0), m_params(str.begin(), str.end()) {
    throw std::runtime_error("STUB: not implemented");
}

// combination constructors
RegEx operator!(const RegEx& ex) {
    throw std::runtime_error("STUB: not implemented");
}

RegEx operator|(const RegEx& ex1, const RegEx& ex2) {
    throw std::runtime_error("STUB: not implemented");
}

RegEx operator&(const RegEx& ex1, const RegEx& ex2) {
    throw std::runtime_error("STUB: not implemented");
}

RegEx operator+(const RegEx& ex1, const RegEx& ex2) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
