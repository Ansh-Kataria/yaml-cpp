#include <stdexcept>
#include <cstdlib>
#include <cstdio>
#include <sstream>

#include "directives.h"  // IWYU pragma: keep
#include "scanner.h"     // IWYU pragma: keep
#include "singledocparser.h"
#include "token.h"
#include "yaml-cpp/exceptions.h"  // IWYU pragma: keep
#include "yaml-cpp/parser.h"

namespace YAML {
class EventHandler;

Parser::Parser() : m_pScanner{}, m_pDirectives{} {
    throw std::runtime_error("STUB: not implemented");
}

Parser::Parser(std::istream& in) : Parser() {
    throw std::runtime_error("STUB: not implemented");
}

Parser::~Parser() = default;

Parser::operator bool() const {
    throw std::runtime_error("STUB: not implemented");
}

void Parser::Load(std::istream& in) {
    throw std::runtime_error("STUB: not implemented");
}

bool Parser::HandleNextDocument(EventHandler& eventHandler) {
    throw std::runtime_error("STUB: not implemented");
}

void Parser::ParseDirectives() {
    throw std::runtime_error("STUB: not implemented");
}

void Parser::HandleDirective(const Token& token) {
    throw std::runtime_error("STUB: not implemented");
}

void Parser::HandleYamlDirective(const Token& token) {
    throw std::runtime_error("STUB: not implemented");
}

void Parser::HandleTagDirective(const Token& token) {
    throw std::runtime_error("STUB: not implemented");
}

void Parser::PrintTokens(std::ostream& out) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
