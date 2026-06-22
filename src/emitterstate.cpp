#include <stdexcept>
#include <cstdlib>
#include <limits>

#include "emitterstate.h"
#include "yaml-cpp/exceptions.h"  // IWYU pragma: keep

namespace YAML {
EmitterState::EmitterState()
    : m_isGood(true),
      m_lastError{},
      // default global manipulators
      m_charset(EmitNonAscii),
      m_strFmt(Auto),
      m_boolFmt(TrueFalseBool),
      m_boolLengthFmt(LongBool),
      m_boolCaseFmt(LowerCase),
      m_nullFmt(TildeNull),
      m_intFmt(Dec),
      m_indent(2),
      m_preCommentIndent(2),
      m_postCommentIndent(1),
      m_seqFmt(Block),
      m_mapFmt(Block),
      m_mapKeyFmt(Auto),
      m_floatPrecision(std::numeric_limits<float>::max_digits10),
      m_doublePrecision(std::numeric_limits<double>::max_digits10),
      m_showTrailingZero(false),
      //
      m_modifiedSettings{},
      m_globalModifiedSettings{},
      m_groups{},
      m_curIndent(0),
      m_hasAnchor(false),
      m_hasAlias(false),
      m_hasTag(false),
      m_hasNonContent(false),
      m_docCount(0) {
    throw std::runtime_error("STUB: not implemented");
}

EmitterState::~EmitterState() = default;

// SetLocalValue
// . We blindly tries to set all possible formatters to this value
// . Only the ones that make sense will be accepted
void EmitterState::SetLocalValue(EMITTER_MANIP value) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::SetAnchor() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::SetAlias() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::SetTag() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::SetNonContent() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::SetLongKey() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::ForceFlow() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::StartedNode() {
    throw std::runtime_error("STUB: not implemented");
}

EmitterNodeType::value EmitterState::NextGroupType(
    GroupType::value type) const {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::StartedDoc() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::EndedDoc() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::StartedScalar() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::StartedGroup(GroupType::value type) {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::EndedGroup(GroupType::value type) {
    throw std::runtime_error("STUB: not implemented");
}

EmitterNodeType::value EmitterState::CurGroupNodeType() const {
    throw std::runtime_error("STUB: not implemented");
}

GroupType::value EmitterState::CurGroupType() const {
    throw std::runtime_error("STUB: not implemented");
}

FlowType::value EmitterState::CurGroupFlowType() const {
    throw std::runtime_error("STUB: not implemented");
}

std::size_t EmitterState::CurGroupIndent() const {
    throw std::runtime_error("STUB: not implemented");
}

std::size_t EmitterState::CurGroupChildCount() const {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::CurGroupLongKey() const {
    throw std::runtime_error("STUB: not implemented");
}

std::size_t EmitterState::LastIndent() const {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::ClearModifiedSettings() {
    throw std::runtime_error("STUB: not implemented");
}

void EmitterState::RestoreGlobalModifiedSettings() {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetOutputCharset(EMITTER_MANIP value,
                                    FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetStringFormat(EMITTER_MANIP value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetBoolFormat(EMITTER_MANIP value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetBoolLengthFormat(EMITTER_MANIP value,
                                       FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetBoolCaseFormat(EMITTER_MANIP value,
                                     FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetNullFormat(EMITTER_MANIP value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetIntFormat(EMITTER_MANIP value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetIndent(std::size_t value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetPreCommentIndent(std::size_t value,
                                       FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetPostCommentIndent(std::size_t value,
                                        FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetFlowType(GroupType::value groupType, EMITTER_MANIP value,
                               FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

EMITTER_MANIP EmitterState::GetFlowType(GroupType::value groupType) const {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetMapKeyFormat(EMITTER_MANIP value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetFloatPrecision(std::size_t value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

bool EmitterState::SetDoublePrecision(std::size_t value,
                                      FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}
bool EmitterState::SetShowTrailingZero(bool value, FmtScope::value scope) {
    throw std::runtime_error("STUB: not implemented");
}

}  // namespace YAML
