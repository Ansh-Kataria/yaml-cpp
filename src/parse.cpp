#include <stdexcept>
#include <cstdlib>
#include "yaml-cpp/node/parse.h"

#include <fstream>
#include <sstream>

#include "nodebuilder.h"
#include "yaml-cpp/node/impl.h"
#include "yaml-cpp/node/node.h"
#include "yaml-cpp/parser.h"

namespace YAML {
Node Load(const std::string& input) {
    throw std::runtime_error("STUB: not implemented");
}

Node Load(const char* input) {
    throw std::runtime_error("STUB: not implemented");
}

Node Load(std::istream& input) {
    throw std::runtime_error("STUB: not implemented");
}

Node LoadFile(const std::string& filename) {
    throw std::runtime_error("STUB: not implemented");
}

std::vector<Node> LoadAll(const std::string& input) {
    throw std::runtime_error("STUB: not implemented");
}

std::vector<Node> LoadAll(const char* input) {
    throw std::runtime_error("STUB: not implemented");
}

std::vector<Node> LoadAll(std::istream& input) {
    throw std::runtime_error("STUB: not implemented");
}

std::vector<Node> LoadAllFromFile(const std::string& filename) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
