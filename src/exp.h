#include <stdexcept>
#include <cstdlib>
#ifndef EXP_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define EXP_H_62B23520_7C8E_11DE_8A39_0800200C9A66

#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once
#endif

#include <ios>
#include <string>

#include "regex_yaml.h"
#include "stream.h"

namespace YAML {
////////////////////////////////////////////////////////////////////////////////
// Here we store a bunch of expressions for matching different parts of the
// file.

namespace Exp {
// misc
inline const RegEx& Empty() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Space() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Tab() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Blank() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Break() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& BlankOrBreak() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Digit() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Alpha() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& AlphaNumeric() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Word() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Hex() {
    throw std::runtime_error("STUB: not implemented");
}
// Valid Unicode code points that are not part of c-printable (YAML 1.2, sec.
// 5.1)
inline const RegEx& NotPrintable() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Utf8_ByteOrderMark() {
    throw std::runtime_error("STUB: not implemented");
}

// actual tags

inline const RegEx& DocStart() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& DocEnd() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& DocIndicator() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& BlockEntry() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Key() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& KeyInFlow() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Value() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& ValueInFlow() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& ValueInJSONFlow() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Ampersand() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx Comment() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Anchor() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& AnchorEnd() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& URI() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Tag() {
    throw std::runtime_error("STUB: not implemented");
}

// Plain scalar rules:
// . Cannot start with a blank.
// . Can never start with any of , [ ] { } # & * ! | > \' \" % @ `
// . In the block context - ? : must be not be followed with a space.
// . In the flow context ? is illegal and : and - must not be followed with a
// space.
inline const RegEx& PlainScalar() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& PlainScalarInFlow() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& EndScalar() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& EndScalarInFlow() {
    throw std::runtime_error("STUB: not implemented");
}

inline const RegEx& ScanScalarEndInFlow() {
    throw std::runtime_error("STUB: not implemented");
}

inline const RegEx& ScanScalarEnd() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& EscSingleQuote() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& EscBreak() {
    throw std::runtime_error("STUB: not implemented");
}

inline const RegEx& ChompIndicator() {
    throw std::runtime_error("STUB: not implemented");
}
inline const RegEx& Chomp() {
    throw std::runtime_error("STUB: not implemented");
}

// and some functions
std::string Escape(Stream& in);
}  // namespace Exp

namespace Keys {
const char Directive = '%';
const char FlowSeqStart = '[';
const char FlowSeqEnd = ']';
const char FlowMapStart = '{';
const char FlowMapEnd = '}';
const char FlowEntry = ',';
const char Alias = '*';
const char Anchor = '&';
const char Tag = '!';
const char LiteralScalar = '|';
const char FoldedScalar = '>';
const char VerbatimTagStart = '<';
const char VerbatimTagEnd = '>';
}  // namespace Keys
}  // namespace YAML

#endif  // EXP_H_62B23520_7C8E_11DE_8A39_0800200C9A66
