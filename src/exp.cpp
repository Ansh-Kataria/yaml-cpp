#include <stdexcept>
#include <cstdlib>
#include <sstream>

#include "exp.h"
#include "stream.h"
#include "yaml-cpp/exceptions.h"  // IWYU pragma: keep

namespace YAML {
struct Mark;
}  // namespace YAML

namespace YAML {
namespace Exp {
unsigned ParseHex(const std::string& str, const Mark& mark) {
    throw std::runtime_error("STUB: not implemented");
}

std::string Str(unsigned ch) {
    throw std::runtime_error("STUB: not implemented");
}

// Escape
// . Translates the next 'codeLength' characters into a hex number and returns
// the result.
// . Throws if it's not actually hex.
std::string Escape(Stream& in, int codeLength) {
    throw std::runtime_error("STUB: not implemented");
}

// Escape
// . Escapes the sequence starting 'in' (it must begin with a '\' or single
// quote)
//   and returns the result.
// . Throws if it's an unknown escape character.
std::string Escape(Stream& in) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace Exp
}  // namespace YAML
