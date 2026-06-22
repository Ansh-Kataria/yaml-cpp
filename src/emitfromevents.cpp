#include <stdexcept>
#include <cstdlib>
#include <cassert>
#include <sstream>

#include "yaml-cpp/emitfromevents.h"
#include "yaml-cpp/emitter.h"
#include "yaml-cpp/emittermanip.h"
#include "yaml-cpp/null.h"

namespace YAML {
struct Mark;
}  // namespace YAML

namespace {
std::string ToString(YAML::anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace

namespace YAML {
EmitFromEvents::EmitFromEvents(Emitter& emitter)
    : m_emitter(emitter), m_stateStack{} {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnDocumentStart(const Mark&) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnDocumentEnd() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnNull(const Mark&, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnAlias(const Mark&, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnScalar(const Mark&, const std::string& tag,
                              anchor_t anchor, const std::string& value) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnSequenceStart(const Mark&, const std::string& tag,
                                     anchor_t anchor,
                                     EmitterStyle::value style) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnSequenceEnd() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnMapStart(const Mark&, const std::string& tag,
                                anchor_t anchor, EmitterStyle::value style) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::OnMapEnd() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::BeginNode() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitFromEvents::EmitProps(const std::string& tag, anchor_t anchor) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
