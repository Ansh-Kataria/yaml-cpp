#include <stdexcept>
#include <cstdlib>
#include "exp.h"
#include "regex_yaml.h"
#include "regeximpl.h"
#include "stream.h"
#include "yaml-cpp/exceptions.h"  // IWYU pragma: keep
#include "yaml-cpp/mark.h"

namespace YAML {
const std::string ScanVerbatimTag(Stream& INPUT) {
    throw std::runtime_error("STUB: not implemented");
}

const std::string ScanTagHandle(Stream& INPUT, bool& canBeHandle) {
    throw std::runtime_error("STUB: not implemented");
}

const std::string ScanTagSuffix(Stream& INPUT) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
