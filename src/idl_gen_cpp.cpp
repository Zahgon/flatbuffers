#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2014 Google Inc. All rights reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

// independent from idl_parser, since this code is not needed for most clients

#include "idl_gen_cpp.h"

#include <limits>
#include <memory>
#include <string>
#include <unordered_set>
#include <utility>

#include "flatbuffers/base.h"
#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/flatc.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"

namespace flatbuffers {

// Make numerical literal with type-suffix.
// This function is only needed for C++! Other languages do not need it.
static inline std::string NumToStringCpp(std::string val, BaseType type) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenIncludeGuard(const std::string& file_name,
                                   const Namespace& name_space,
                                   const std::string& postfix = "") {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsVectorOfPointers(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsPointer(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace cpp {

enum CppStandard { CPP_STD_X0 = 0, CPP_STD_11, CPP_STD_17 };

// Define a style of 'struct' constructor if it has 'Array' fields.
enum GenArrayArgMode {
  kArrayArgModeNone,        // don't generate initialization args
  kArrayArgModeSpanStatic,  // generate ::flatbuffers::span<T,N>
};

// Extension of IDLOptions for cpp-generator.
struct IDLOptionsCpp : public IDLOptions {
  // All fields start with 'g_' prefix to distinguish from the base IDLOptions.
  CppStandard g_cpp_std;    // Base version of C++ standard.
  bool g_only_fixed_enums;  // Generate underlaying type for all enums.

  IDLOptionsCpp(const IDLOptions& opts)
      : IDLOptions(opts), g_cpp_std(CPP_STD_11), g_only_fixed_enums(true) {
    __builtin_trap() /* STUB: not implemented */;
}
};

// Iterates over all the fields of the object first by Offset type (Offset64
// before Offset32) and then by definition order.
static void ForAllFieldsOrderedByOffset(
    const StructDef& object, std::function<void(const FieldDef* field)> func) {
    __builtin_trap() /* STUB: not implemented */;
}

class CppGenerator : public BaseGenerator {
 public:
  CppGenerator(const Parser& parser, const std::string& path,
               const std::string& file_name, IDLOptionsCpp opts)
      : BaseGenerator(parser, path, file_name, "", "::", "h"),
        cur_name_space_(nullptr),
        opts_(opts),
        float_const_gen_("std::numeric_limits<double>::",
                         "std::numeric_limits<float>::", "quiet_NaN()",
                         "infinity()") {
    __builtin_trap() /* STUB: not implemented */;
}

  // Adds code to check that the included flatbuffers.h is of the same version
  // as the generated code. This check currently looks for exact version match,
  // as we would guarantee that they are compatible, but in theory a newer
  // version of flatbuffers.h should work with a old code gen if we do proper
  // backwards support.
  void GenFlatbuffersVersionCheck() {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenIncludeDependencies() {
    __builtin_trap() /* STUB: not implemented */;
}

  void MarkIf64BitBuilderIsNeeded() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetBuilder() {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenExtraIncludes() {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEmbeddedIncludes() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string EscapeKeyword(const std::string& name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Name(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Name(const Definition& def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Name(const EnumVal& ev) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate_bfbs_embed() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Iterate through all definitions we haven't generate code for (enums,
  // structs, and tables) and output them to a single file.
  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  CodeWriter code_;

  std::unordered_set<std::string> keywords_;

  // This tracks the current namespace so we can insert namespace declarations.
  const Namespace* cur_name_space_;

  const IDLOptionsCpp opts_;
  const TypedFloatConstantGenerator float_const_gen_;
  bool needs_64_bit_builder_ = false;

  const Namespace* CurrentNameSpace() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Translates a qualified name in flatbuffer text format to the same name in
  // the equivalent C++ namespace.
  static std::string TranslateNameSpace(const std::string& qualified_name) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool TypeHasKey(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VectorElementUserFacing(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenComment(const std::vector<std::string>& dc, const char* prefix = "") {
    __builtin_trap() /* STUB: not implemented */;
}

  // Return a C++ type from the table in idl.h
  std::string GenTypeBasic(const Type& type, bool user_facing_type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Return a C++ pointer type, specialized to the actual struct/table types,
  // and vector element types.
  std::string GenTypePointer(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Return a C++ type for any type (scalar/pointer) specifically for
  // building a flatbuffer.
  std::string GenTypeWire(const Type& type, const char* postfix,
                          bool user_facing_type,
                          bool _64_bit_offset = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Return a C++ type for any type (scalar/pointer) that reflects its
  // serialized size.
  std::string GenTypeSize(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NullableExtension() {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string NativeName(const std::string& name, const StructDef* sd,
                                const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string WrapNativeNameInNameSpace(const StructDef& struct_def,
                                        const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  const std::string& PtrType(const FieldDef* field) {
    __builtin_trap() /* STUB: not implemented */;
}

  const std::string NativeString(const FieldDef* field) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool FlexibleStringConstructor(const FieldDef* field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeNativePtr(const std::string& type, const FieldDef* field,
                               bool is_constructor) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenPtrGet(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOptionalNull() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOptionalDecl(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeNative(const Type& type, bool invector,
                            const FieldDef& field, bool forcopy = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Return a C++ type for any type (scalar/pointer) specifically for
  // using a flatbuffer.
  std::string GenTypeGet(const Type& type, const char* afterbasic,
                         const char* beforeptr, const char* afterptr,
                         bool user_facing_type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeSpan(const Type& type, bool immutable, size_t extent) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenEnumValDecl(const EnumDef& enum_def,
                             const std::string& enum_val) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetEnumValUse(const EnumDef& enum_def,
                            const EnumVal& enum_val) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string StripUnionType(const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetUnionElement(const EnumVal& ev, bool native_type,
                              const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  // For the initial declaration, we specify the template parameters,
  // including template default arguments.
  std::string UnionVerifyTemplateDecl() {
    __builtin_trap() /* STUB: not implemented */;
}

  // For the subsequent definition, we must not redeclare the template default
  // arguments.
  std::string UnionVerifyTemplateDef() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Should be used in conjunction with
  // UnionVerifyTemplateDecl()/UnionVerifyTemplateDef().
  std::string UnionVerifySignature(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Should be used in conjunction with
  // UnionVerifyTemplateDecl()/UnionVerifyTemplateDef().
  std::string UnionVectorVerifySignature(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string UnionUnPackSignature(const EnumDef& enum_def, bool inclass) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string UnionPackSignature(const EnumDef& enum_def, bool inclass) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TableCreateSignature(const StructDef& struct_def, bool predecl,
                                   const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TablePackSignature(const StructDef& struct_def, bool inclass,
                                 const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TableUnPackSignature(const StructDef& struct_def, bool inclass,
                                   const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TableUnPackToSignature(const StructDef& struct_def, bool inclass,
                                     const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenMiniReflectPre(const StructDef* struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenMiniReflect(const StructDef* struct_def, const EnumDef* enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an enum declaration,
  // an enum string lookup table,
  // and an enum array of values

  void GenEnum(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a union type and a trait type for it.
  void GenEnumObjectBasedAPI(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnumEquals(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an array of all enumeration values
  void GenEnumArray(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a string table for enum values.
  // Problem is, if values are very sparse that could generate huge tables.
  // Ideally in that case we generate a map lookup instead, but for the moment
  // we simply don't output a table at all.
  void GenEnumStringTable(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnionPost(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generates a value with optionally a cast applied if the field has a
  // different underlying type from its interface type (currently only the
  // case for enums. "from" specify the direction, true meaning from the
  // underlying type to the interface type.
  std::string GenUnderlyingCast(const FieldDef& field, bool from,
                                const std::string& val) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenFieldOffsetName(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenFullyQualifiedNameGetter(const StructDef& struct_def,
                                   const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultConstant(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetDefaultScalarValue(const FieldDef& field, bool is_ctor) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenParam(const FieldDef& field, bool direct, const char* prefix) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a member, including a default value for scalars and raw pointers.
  void GenMember(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns true if `struct_def` needs a copy constructor and assignment
  // operator because it has one or more table members, struct members with a
  // custom cpp_type and non-naked pointer type, or vector members of those.
  bool NeedsCopyCtorAssignOp(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the default constructor for this struct. Properly initialize all
  // scalar members with default values.
  void GenDefaultConstructor(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the >= C++11 copy/move constructor and assignment operator
  // declarations if required. Tables that are default-copyable do not get
  // user-provided copy/move constructors and assignment operators so they
  // remain aggregates.
  void GenCopyMoveCtorAndAssigOpDecls(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the >= C++11 copy constructor and assignment operator definitions.
  void GenCopyCtorAssignOpDefs(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenCompareOperator(const StructDef& struct_def,
                          const std::string& accessSuffix = "") {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenAbslHashValue(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenOperatorNewDelete(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeTable(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Adds a typedef to the binary schema type so one could get the bfbs based
  // on the type at runtime.
  void GenBinarySchemaTypeDef(const StructDef* struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeTablePost(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the code to call the appropriate Verify function(s) for a field.
  void GenVerifyCall(const FieldDef& field, const char* prefix) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenComparatorForStruct(const StructDef& struct_def, size_t space_size,
                              const std::string lhs_struct_literal,
                              const std::string rhs_struct_literal) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate CompareWithValue method for a key field.
  void GenKeyFieldMethods(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableUnionAsGetters(const FieldDef& field, bool is_mutable) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableFieldGetter(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableFieldType(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructFieldType(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenFieldTypeHelper(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenIndexBasedFieldGetter(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Sample for Vec3:
  //
  //   static constexpr std::array<const char *, 3> field_names = {
  //     "x",
  //     "y",
  //     "z"
  //   };
  //
  void GenFieldNames(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenFieldsNumber(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTraitsStruct(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableFieldSetter(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetNestedFlatBufferName(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an accessor struct, builder structs & function for a table.
  void GenTable(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate code to force vector alignment. Return empty string for vector
  // that doesn't need alignment code.
  std::string GenVectorForceAlign(const FieldDef& field,
                                  const std::string& field_size) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenBuilders(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnionUnpackVal(const FieldDef& afield,
                                const char* vec_elem_access,
                                const char* vec_type_access) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnpackVal(const Type& type, const std::string& val,
                           bool invector, const FieldDef& afield) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnpackFieldStatement(const FieldDef& field,
                                      const FieldDef* union_field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenCreateParam(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate code for tables that needs to come after the regular definition.
  void GenTablePost(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenPadding(
      const FieldDef& field, std::string* code_ptr, int* id,
      const std::function<void(int bits, std::string* code_ptr, int* id)>& f) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void PaddingDefinition(int bits, std::string* code_ptr, int* id) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void PaddingInitializer(int bits, std::string* code_ptr, int* id) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void PaddingNoop(int bits, std::string* code_ptr, int* id) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructDefaultConstructor(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructConstructor(const StructDef& struct_def,
                            GenArrayArgMode array_mode) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenArrayAccessor(const Type& type, bool mutable_accessor) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an accessor struct with constructor for a flatbuffers struct.
  void GenStruct(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set up the correct namespace. Only open a namespace if the existing one is
  // different (closing/opening only what is necessary).
  //
  // The file must start and end with an empty (or null) namespace so that
  // namespaces are properly opened and closed.
  void SetNameSpace(const Namespace* ns) {
    __builtin_trap() /* STUB: not implemented */;
}
};

}  // namespace cpp

static bool GenerateCPP(const Parser& parser, const std::string& path,
                        const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string CPPMakeRule(const Parser& parser, const std::string& path,
                               const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class CppCodeGenerator : public CodeGenerator {
 public:
  Status GenerateCode(const Parser& parser, const std::string& path,
                      const std::string& filename) override {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate code from the provided `buffer` of given `length`. The buffer is a
  // serialized reflection.fbs.
  Status GenerateCode(const uint8_t*, int64_t, const CodeGenOptions&) override {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateMakeRule(const Parser& parser, const std::string& path,
                          const std::string& filename,
                          std::string& output) override {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateGrpcCode(const Parser& parser, const std::string& path,
                          const std::string& filename) override {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateRootFile(const Parser& parser,
                          const std::string& path) override {
    __builtin_trap() /* STUB: not implemented */;
}

  bool IsSchemaOnly() const override {
    __builtin_trap() /* STUB: not implemented */;
}

  bool SupportsBfbsGeneration() const override {
    __builtin_trap() /* STUB: not implemented */;
}

  bool SupportsRootFileGeneration() const override {
    __builtin_trap() /* STUB: not implemented */;
}

  IDLOptions::Language Language() const override {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string LanguageName() const override {
    __builtin_trap() /* STUB: not implemented */;
}
};

}  // namespace

std::unique_ptr<CodeGenerator> NewCppCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
