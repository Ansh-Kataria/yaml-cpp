#include <stdexcept>
#include <cstdlib>
#include <algorithm>
#include <cstdint>
#include <iomanip>
#include <sstream>

#include "emitterutils.h"
#include "exp.h"
#include "indentation.h"
#include "regex_yaml.h"
#include "regeximpl.h"
#include "stringsource.h"
#include "yaml-cpp/binary.h"  // IWYU pragma: keep
#include "yaml-cpp/null.h"
#include "yaml-cpp/ostream_wrapper.h"

namespace YAML {
namespace Utils {
namespace {
enum { REPLACEMENT_CHARACTER = 0xFFFD };

bool IsAnchorChar(int ch) {
    throw std::runtime_error("STUB: not implemented");
}

int Utf8BytesIndicated(char ch) {
    throw std::runtime_error("STUB: not implemented");
}

bool IsTrailingByte(char ch) {
    throw std::runtime_error("STUB: not implemented");
}

bool GetNextCodePointAndAdvance(int& codePoint,
                                const char*& first,
                                const char* last) {
    throw std::runtime_error("STUB: not implemented");
}

void WriteCodePoint(ostream_wrapper& out, int codePoint) {
    throw std::runtime_error("STUB: not implemented");
}

bool IsValidPlainScalar(const char* str, std::size_t size, FlowType::value flowType,
                        bool allowOnlyAscii) {
    throw std::runtime_error("STUB: not implemented");
}

bool IsValidSingleQuotedScalar(const char* str, std::size_t size, bool escapeNonAscii) {
    throw std::runtime_error("STUB: not implemented");
}

bool IsValidLiteralScalar(const char* str, std::size_t size, FlowType::value flowType,
                          bool escapeNonAscii) {
    throw std::runtime_error("STUB: not implemented");
}

std::pair<uint16_t, uint16_t> EncodeUTF16SurrogatePair(int codePoint) {
    throw std::runtime_error("STUB: not implemented");
}

void WriteDoubleQuoteEscapeSequence(ostream_wrapper& out, int codePoint, StringEscaping::value stringEscapingStyle) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteAliasName(ostream_wrapper& out, const char* str, std::size_t size) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace

StringFormat::value ComputeStringFormat(const char* str, std::size_t size,
                                        EMITTER_MANIP strFormat,
                                        FlowType::value flowType,
                                        bool escapeNonAscii) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteSingleQuotedString(ostream_wrapper& out, const char* str, std::size_t size) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteDoubleQuotedString(ostream_wrapper& out, const char* str, std::size_t size,
                             StringEscaping::value stringEscaping) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteLiteralString(ostream_wrapper& out, const char* str, std::size_t size,
                        std::size_t indent) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteChar(ostream_wrapper& out, char ch, StringEscaping::value stringEscapingStyle) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteComment(ostream_wrapper& out, const char* str, std::size_t size,
                  std::size_t postCommentIndent) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteAlias(ostream_wrapper& out, const char* str, std::size_t size) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteAnchor(ostream_wrapper& out, const char* str, std::size_t size) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteTag(ostream_wrapper& out, const std::string& str, bool verbatim) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteTagWithPrefix(ostream_wrapper& out, const std::string& prefix,
                        const std::string& tag) {
    throw std::runtime_error("STUB: not implemented");
}

bool WriteBinary(ostream_wrapper& out, const Binary& binary) {
    throw std::runtime_error("STUB: not implemented");
}
}  // namespace Utils
}  // namespace YAML
