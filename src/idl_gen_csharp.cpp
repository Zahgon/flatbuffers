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

#include "idl_gen_csharp.h"

#include <unordered_set>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"

namespace flatbuffers {

static TypedFloatConstantGenerator CSharpFloatGen("Double.", "Single.", "NaN",
                                                  "PositiveInfinity",
                                                  "NegativeInfinity");
static CommentConfig comment_config = {
    nullptr,
    "///",
    nullptr,
};

namespace csharp {
class CSharpGenerator : public BaseGenerator {
  struct FieldArrayLength {
    std::string name;
    int length;
  };

 public:
  CSharpGenerator(const Parser& parser, const std::string& path,
                  const std::string& file_name)
      : BaseGenerator(parser, path, file_name,
                      parser.opts.cs_global_alias ? "global::" : "", ".", "cs"),
        cur_name_space_(nullptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  CSharpGenerator& operator=(const CSharpGenerator&);

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  std::unordered_set<std::string> keywords_;

  std::string EscapeKeyword(const std::string& name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Name(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Name(const Definition& def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NamespacedName(const Definition& def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Name(const EnumVal& ev) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Save out the generated code for a single class while adding
  // declaration boilerplate.
  bool SaveType(const std::string& defname, const Namespace& ns,
                const std::string& classcode, bool needs_includes,
                const IDLOptions& options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  const Namespace* CurrentNameSpace() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeBasic(const Type& type, bool enableLangOverrides) const {
    __builtin_trap() /* STUB: not implemented */;
}

  inline std::string GenTypeBasic(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypePointer(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeGet(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOffsetType(const StructDef& struct_def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOffsetConstruct(const StructDef& struct_def,
                                 const std::string& variable_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Casts necessary to correctly read serialized data
  std::string DestinationCast(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Cast statements for mutator method parameters.
  // In Java, parameters representing unsigned numbers need to be cast down to
  // their respective type. For example, a long holding an unsigned int value
  // would be cast down to int before being put onto the buffer. In C#, one cast
  // directly cast an Enum to its underlying type, which is essential before
  // putting it onto the buffer.
  std::string SourceCast(const Type& type,
                         const bool isOptional = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string SourceCastBasic(const Type& type, const bool isOptional) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenEnumDefaultValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValue(const FieldDef& field,
                              bool enableLangOverrides) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValueBasic(const FieldDef& field,
                                   bool enableLangOverrides) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValueBasic(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnum(EnumDef& enum_def, std::string* code_ptr,
               const IDLOptions& opts) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool HasUnionStringValue(const EnumDef& enum_def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string GenGetter(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetObjectConstructor(flatbuffers::StructDef& struct_def,
                                   const std::string& data_buffer,
                                   const std::string& offset) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string GenGetterForLookupByKey(flatbuffers::StructDef& struct_def,
                                      flatbuffers::FieldDef* key_field,
                                      const std::string& data_buffer,
                                      const std::string& offset) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Direct mutation is only allowed for scalar fields.
  // Hence a setter method will only be generated for such fields.
  std::string GenSetter(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the method name for use with add/put calls.
  std::string GenMethod(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate arguments for a constructor, to deal with nested
  // structs.
  void GenStructArgs(const StructDef& struct_def, std::string* code_ptr,
                     const char* nameprefix, size_t array_count = 0) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recusively generate struct construction statements of the form:
  // builder.putType(name);
  // and insert manual padding.
  void GenStructBody(const StructDef& struct_def, std::string* code_ptr,
                     const char* nameprefix, size_t index = 0,
                     bool in_array = false) const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string GenOffsetGetter(flatbuffers::FieldDef* key_field,
                              const char* num = nullptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenKeyGetter(flatbuffers::StructDef& struct_def,
                           flatbuffers::FieldDef* key_field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table verification function start
  void GetStartOfTableVerifier(const StructDef& struct_def,
                               std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table verification function end
  void GetEndOfTableVerifier(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetNestedFlatBufferName(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the code to call the appropriate Verify function(s) for a field.
  void GenVerifyCall(CodeWriter& code_, const FieldDef& field,
                     const char* prefix) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate table constructors, conditioned on its members' types.
  void GenTableVerifier(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate struct or table methods.
  void GenStructVerifier(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStruct(StructDef& struct_def, std::string* code_ptr,
                 const IDLOptions& opts) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenVectorAccessObject(StructDef& struct_def,
                             std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnionVerify(const Type& union_type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnum_ObjectAPI(EnumDef& enum_def, std::string* code_ptr,
                         const IDLOptions& opts) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeName_ObjectAPI(const std::string& name,
                                    const IDLOptions& opts) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnionUnPack_ObjectAPI(const EnumDef& enum_def, std::string* code_ptr,
                                const std::string& camel_name,
                                const std::string& camel_name_short,
                                bool is_vector) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackUnPack_ObjectAPI(
      StructDef& struct_def, std::string* code_ptr, const IDLOptions& opts,
      bool struct_has_create,
      const std::set<FieldDef*>& field_has_create) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructPackDecl_ObjectAPI(
      const StructDef& struct_def, std::string* code_ptr,
      std::vector<FieldArrayLength>& array_lengths) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructPackCall_ObjectAPI(const StructDef& struct_def,
                                   std::string* code_ptr,
                                   std::string prefix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeGet_ObjectAPI(flatbuffers::Type type,
                                   const IDLOptions& opts) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStruct_ObjectAPI(StructDef& struct_def, std::string* code_ptr,
                           const IDLOptions& opts) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This tracks the current namespace used to determine if a type need to be
  // prefixed by its namespace
  const Namespace* cur_name_space_;
};
}  // namespace csharp

static bool GenerateCSharp(const Parser& parser, const std::string& path,
                           const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class CSharpCodeGenerator : public CodeGenerator {
 public:
  Status GenerateCode(const Parser& parser, const std::string& path,
                      const std::string& filename) override {
    __builtin_trap() /* STUB: not implemented */;
}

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

std::unique_ptr<CodeGenerator> NewCSharpCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
