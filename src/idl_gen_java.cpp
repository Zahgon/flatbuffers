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

#include "idl_gen_java.h"

#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"
#include "idl_namer.h"

namespace flatbuffers {
namespace java {

namespace {

static Namer::Config JavaDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}

static std::set<std::string> JavaKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}

static const TypedFloatConstantGenerator JavaFloatGen("Double.", "Float.",
                                                      "NaN",
                                                      "POSITIVE_INFINITY",
                                                      "NEGATIVE_INFINITY");

static const CommentConfig comment_config = {
    "/**",
    " *",
    " */",
};

}  // namespace

class JavaGenerator : public BaseGenerator {
  struct FieldArrayLength {
    std::string name;
    int length;
  };

 public:
  JavaGenerator(const Parser& parser, const std::string& path,
                const std::string& file_name, const std::string& package_prefix)
      : BaseGenerator(parser, path, file_name, "", ".", "java"),
        cur_name_space_(nullptr),
        namer_(WithFlagOptions(JavaDefaultConfig(), parser.opts, path),
               JavaKeywords()) {
    __builtin_trap() /* STUB: not implemented */;
}

  JavaGenerator& operator=(const JavaGenerator&);
  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Save out the generated code for a single class while adding
  // declaration boilerplate.
  bool SaveType(const std::string& defname, const Namespace& ns,
                const std::string& classcode, bool needs_includes) const {
    __builtin_trap() /* STUB: not implemented */;
}

  const Namespace* CurrentNameSpace() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenNullableAnnotation(const Type& t) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenPureAnnotation(const Type& t) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeBasic(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypePointer(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeGet(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Find the destination type the user wants to receive the value in (e.g.
  // one size higher signed types for unsigned serialized values in Java).
  Type DestinationType(const Type& type, bool vectorelem) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOffsetType() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOffsetConstruct(const std::string& variable_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenVectorOffsetType() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate destination type name
  std::string GenTypeNameDest(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Mask to turn serialized value into destination type value.
  std::string DestinationMask(const Type& type, bool vectorelem) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Casts necessary to correctly read serialized data
  std::string DestinationCast(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Cast statements for mutator method parameters.
  // In Java, parameters representing unsigned numbers need to be cast down to
  // their respective type. For example, a long holding an unsigned int value
  // would be cast down to int before being put onto the buffer.
  std::string SourceCast(const Type& type, bool castFromDest) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string SourceCast(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string SourceCastBasic(const Type& type, bool castFromDest) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string SourceCastBasic(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenEnumDefaultValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValueBasic(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnum(EnumDef& enum_def, std::string& code) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string GenGetter(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string GenGetterForLookupByKey(flatbuffers::FieldDef* key_field,
                                      const std::string& data_buffer,
                                      const char* num = nullptr) const {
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
  void GenStructArgs(const StructDef& struct_def, std::string& code,
                     const char* nameprefix, size_t array_count = 0) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recusively generate struct construction statements of the form:
  // builder.putType(name);
  // and insert manual padding.
  void GenStructBody(const StructDef& struct_def, std::string& code,
                     const char* nameprefix, size_t index = 0,
                     bool in_array = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOffsetGetter(flatbuffers::FieldDef* key_field,
                              const char* num = nullptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenLookupKeyGetter(flatbuffers::FieldDef* key_field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenKeyGetter(flatbuffers::FieldDef* key_field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStruct(StructDef& struct_def, std::string& code,
                 const IDLOptions& opts) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOptionalScalarCheck(FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenVectorAccessObject(StructDef& struct_def, std::string& code) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnum_ObjectAPI(EnumDef& enum_def, std::string& code) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnionUnPack_ObjectAPI(const EnumDef& enum_def, std::string& code,
                                const std::string& type_name,
                                const std::string& field_name,
                                bool is_vector) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackUnPack_ObjectAPI(
      StructDef& struct_def, std::string& code, const IDLOptions& opts,
      bool struct_has_create,
      const std::set<FieldDef*>& field_has_create) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructPackDecl_ObjectAPI(const StructDef& struct_def,
                                   std::vector<FieldArrayLength>& array_lengths,
                                   std::string& code) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructPackCall_ObjectAPI(const StructDef& struct_def,
                                   std::string& code,
                                   std::string prefix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string ConvertPrimitiveTypeToObjectWrapper_ObjectAPI(
      const std::string& type_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeGet_ObjectAPI(const flatbuffers::Type& type,
                                   bool vectorelem,
                                   bool wrap_in_namespace) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenConcreteTypeGet_ObjectAPI(
      const flatbuffers::Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStruct_ObjectAPI(const StructDef& struct_def,
                           std::string& code) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This tracks the current namespace used to determine if a type need to be
  // prefixed by its namespace
  const Namespace* cur_name_space_;
  const IdlNamer namer_;

 private:
  std::string Prefixed(const std::string& str) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string package_prefix_;
  Namespace package_prefix_ns_;
};
}  // namespace java

static bool GenerateJava(const Parser& parser, const std::string& path,
                         const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class JavaCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewJavaCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
