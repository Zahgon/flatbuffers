#include <stdexcept>
#include <cstdlib>
#ifndef FLATBUFFERS_INCLUDE_CODEGEN_IDL_NAMER_H_
#define FLATBUFFERS_INCLUDE_CODEGEN_IDL_NAMER_H_

#include "codegen/namer.h"
#include "flatbuffers/idl.h"

namespace flatbuffers {

// Provides Namer capabilities to types defined in the flatbuffers IDL.
class IdlNamer : public Namer {
 public:
  explicit IdlNamer(Config config, std::set<std::string> keywords)
      : Namer(config, std::move(keywords)) {
    __builtin_trap() /* STUB: not implemented */;
}

  using Namer::Constant;
  using Namer::Directories;
  using Namer::Field;
  using Namer::File;
  using Namer::Function;
  using Namer::Method;
  using Namer::Namespace;
  using Namer::NamespacedType;
  using Namer::ObjectType;
  using Namer::Type;
  using Namer::Variable;
  using Namer::Variant;

  std::string Constant(const FieldDef& d) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Types are always structs or enums so we can only expose these two
  // overloads.
  std::string Type(const StructDef& d) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string Type(const EnumDef& d) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Function(const Definition& s) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string Function(const std::string& prefix, const Definition& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Field(const FieldDef& s) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string Field(const FieldDef& d, const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Variable(const FieldDef& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Variable(const StructDef& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Variant(const EnumVal& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string EnumVariant(const EnumDef& e, const EnumVal& v) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string ObjectType(const StructDef& d) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string ObjectType(const EnumDef& d) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Method(const FieldDef& d, const std::string& suffix) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string Method(const std::string& prefix, const StructDef& d) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string Method(const std::string& prefix, const FieldDef& d) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string Method(const std::string& prefix, const FieldDef& d,
                     const std::string& suffix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Namespace(const struct Namespace& ns) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NamespacedEnumVariant(const EnumDef& e, const EnumVal& v) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NamespacedType(const Definition& def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NamespacedObjectType(const Definition& def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Directories(const struct Namespace& ns,
                          SkipDir skips = SkipDir::None,
                          Case input_case = Case::kUpperCamel) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Legacy fields do not really follow the usual config and should be
  // considered for deprecation.

  std::string LegacyRustNativeVariant(const EnumVal& v) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string LegacyRustFieldOffsetName(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string LegacyRustUnionTypeOffsetName(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string LegacySwiftVariant(const EnumVal& ev) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Also used by Kotlin, lol.
  std::string LegacyJavaMethod2(const std::string& prefix, const StructDef& sd,
                                const std::string& suffix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string LegacyKotlinVariant(EnumVal& ev) const {
    __builtin_trap() /* STUB: not implemented */;
}
  // Kotlin methods escapes keywords after case conversion but before
  // prefixing and suffixing.
  std::string LegacyKotlinMethod(const std::string& prefix, const FieldDef& d,
                                 const std::string& suffix) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string LegacyKotlinMethod(const std::string& prefix, const StructDef& d,
                                 const std::string& suffix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This is a mix of snake case and keep casing, when Ts should be using
  // lower camel case.
  std::string LegacyTsMutateMethod(const FieldDef& d) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string LegacyRustUnionTypeMethod(const FieldDef& d) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  std::string NamespacedString(const struct Namespace* ns,
                               const std::string& str) const {
    __builtin_trap() /* STUB: not implemented */;
}
};

// This is a temporary helper function for code generators to call until all
// flag-overriding logic into flatc.cpp
inline Namer::Config WithFlagOptions(const Namer::Config& input,
                                     const IDLOptions& opts,
                                     const std::string& path) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers

#endif  // FLATBUFFERS_INCLUDE_CODEGEN_IDL_NAMER_H_
