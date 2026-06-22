#include <stdexcept>
#include <cstdlib>
#include <sstream>

#include "emitterutils.h"
#include "indentation.h"  // IWYU pragma: keep
#include "yaml-cpp/emitter.h"
#include "yaml-cpp/emitterdef.h"
#include "yaml-cpp/emittermanip.h"
#include "yaml-cpp/exceptions.h"  // IWYU pragma: keep

namespace YAML {
class Binary;
struct _Null;

Emitter::Emitter() : m_pState(new EmitterState), m_stream{} {
    throw std::runtime_error("STUB: not implemented");
}

Emitter::Emitter(std::ostream& stream)
    : m_pState(new EmitterState), m_stream(stream) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter::~Emitter() = default;

const char* Emitter::c_str() const {
    throw std::runtime_error("STUB: not implemented");
}

std::size_t Emitter::size() const {
    throw std::runtime_error("STUB: not implemented");
}

// state checking
bool Emitter::good() const {
    throw std::runtime_error("STUB: not implemented");
}

const std::string Emitter::GetLastError() const {
    throw std::runtime_error("STUB: not implemented");
}

// global setters
bool Emitter::SetOutputCharset(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetStringFormat(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetBoolFormat(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetNullFormat(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetIntBase(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetSeqFormat(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetMapFormat(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetIndent(std::size_t n) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetPreCommentIndent(std::size_t n) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetPostCommentIndent(std::size_t n) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetFloatPrecision(std::size_t n) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetDoublePrecision(std::size_t n) {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::SetShowTrailingZero(bool value) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::RestoreGlobalModifiedSettings() {
    throw std::runtime_error("STUB: not implemented");
}

// SetLocalValue
// . Either start/end a group, or set a modifier locally
Emitter& Emitter::SetLocalValue(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::SetLocalIndent(const _Indent& indent) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::SetLocalPrecision(const _Precision& precision) {
    throw std::runtime_error("STUB: not implemented");
}

// EmitBeginDoc
void Emitter::EmitBeginDoc() {
    throw std::runtime_error("STUB: not implemented");
}

// EmitEndDoc
void Emitter::EmitEndDoc() {
    throw std::runtime_error("STUB: not implemented");
}

// EmitBeginSeq
void Emitter::EmitBeginSeq() {
    throw std::runtime_error("STUB: not implemented");
}

// EmitEndSeq
void Emitter::EmitEndSeq() {
    throw std::runtime_error("STUB: not implemented");
}

// EmitBeginMap
void Emitter::EmitBeginMap() {
    throw std::runtime_error("STUB: not implemented");
}

// EmitEndMap
void Emitter::EmitEndMap() {
    throw std::runtime_error("STUB: not implemented");
}

// EmitNewline
void Emitter::EmitNewline() {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::CanEmitNewline() const {
    throw std::runtime_error("STUB: not implemented");
}

// Put the stream in a state so we can simply write the next node
// E.g., if we're in a sequence, write the "- "
void Emitter::PrepareNode(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::PrepareTopNode(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::FlowSeqPrepareNode(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::BlockSeqPrepareNode(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::FlowMapPrepareNode(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::FlowMapPrepareLongKey(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::FlowMapPrepareLongKeyValue(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::FlowMapPrepareSimpleKey(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::FlowMapPrepareSimpleKeyValue(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::BlockMapPrepareNode(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::BlockMapPrepareLongKey(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::BlockMapPrepareLongKeyValue(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::BlockMapPrepareSimpleKey(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::BlockMapPrepareSimpleKeyValue(EmitterNodeType::value child) {
    throw std::runtime_error("STUB: not implemented");
}

// SpaceOrIndentTo
// . Prepares for some more content by proper spacing
void Emitter::SpaceOrIndentTo(bool requireSpace, std::size_t indent) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::PrepareIntegralStream(std::stringstream& stream) const {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::StartedScalar() {
    throw std::runtime_error("STUB: not implemented");
}

// *******************************************************************************************
// overloads of Write

StringEscaping::value GetStringEscapingStyle(const EMITTER_MANIP emitterManip) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const char* str, std::size_t size) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const std::string& str) {
    throw std::runtime_error("STUB: not implemented");
}

std::size_t Emitter::GetFloatPrecision() const {
    throw std::runtime_error("STUB: not implemented");
}

std::size_t Emitter::GetDoublePrecision() const {
    throw std::runtime_error("STUB: not implemented");
}

bool Emitter::GetShowTrailingZero() const {
    throw std::runtime_error("STUB: not implemented");
}

const char* Emitter::ComputeFullBoolName(bool b) const {
    throw std::runtime_error("STUB: not implemented");
}

const char* Emitter::ComputeNullName() const {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(bool b) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(char ch) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const _Alias& alias) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const _Anchor& anchor) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const _Tag& tag) {
    throw std::runtime_error("STUB: not implemented");
}

void Emitter::EmitKindTag() {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const _Comment& comment) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const _Null& /*null*/) {
    throw std::runtime_error("STUB: not implemented");
}

Emitter& Emitter::Write(const Binary& binary) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace YAML
