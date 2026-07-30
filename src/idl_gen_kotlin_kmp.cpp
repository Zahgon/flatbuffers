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

#include <functional>
#include <unordered_set>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"
#include "idl_gen_kotlin.h"
#include "idl_namer.h"

namespace flatbuffers {

namespace kotlin {

namespace {

typedef std::map<std::string, std::pair<std::string, std::string> > FbbParamMap;
static TypedFloatConstantGenerator KotlinFloatGen("Double.", "Float.", "NaN",
                                                  "POSITIVE_INFINITY",
                                                  "NEGATIVE_INFINITY");

static const CommentConfig comment_config = {"/**", " *", " */"};
static const std::string ident_pad = "    ";
static std::set<std::string> KotlinKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}

static Namer::Config KotlinDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}
}  // namespace

class KotlinKMPGenerator : public BaseGenerator {
 public:
  KotlinKMPGenerator(const Parser& parser, const std::string& path,
                     const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "", ".", "kt"),
        namer_(WithFlagOptions(KotlinDefaultConfig(), parser.opts, path),
               KotlinKeywords()) {
    __builtin_trap() /* STUB: not implemented */;
}

  KotlinKMPGenerator& operator=(const KotlinKMPGenerator&);
  bool generate() FLATBUFFERS_OVERRIDE {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TypeInNameSpace(const Namespace* ns,
                              const std::string& name = "") const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TypeInNameSpace(const Definition& def,
                              const std::string& suffix = "") const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Save out the generated code for a single class while adding
  // declaration boilerplate.
  bool SaveType(const std::string& defname, const Namespace& ns,
                const std::string& classcode, bool needs_includes) const {
    __builtin_trap() /* STUB: not implemented */;
}

  static bool IsEnum(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateKotlinPrimiteArray(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateKotlinOffsetArray(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeBasic(const BaseType& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenType(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypePointer(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // with the addition of optional scalar types,
  // we are adding the nullable '?' operator to return type of a field.
  std::string GetterReturnType(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeGet(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenEnumDefaultValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // differently from GenDefaultValue, the default values are meant
  // to be inserted in the buffer as the object is building.
  std::string GenDefaultBufferValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnum(EnumDef& enum_def, CodeWriter& writer) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string ByteBufferGetter(const Type& type,
                               std::string bb_var_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string GenLookupByKey(flatbuffers::FieldDef* key_field,
                             const std::string& bb_var_name,
                             const char* num = nullptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the method name for use with add/put calls.
  static std::string GenMethod(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate arguments for a constructor, to deal with nested
  // structs.
  void GenStructArgs(const StructDef& struct_def, CodeWriter& writer,
                     const char* nameprefix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recusively generate struct construction statements of the form:
  // builder.putType(name);
  // and insert manual padding.
  void GenStructBody(const StructDef& struct_def, CodeWriter& writer,
                     const char* nameprefix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOffsetGetter(flatbuffers::FieldDef* key_field,
                              const char* num = nullptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool StructHasUnsignedField(StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // This method generate alias types for offset arrays. We need it
  // to avoid unboxing/boxing of offsets when put into an array.
  // e.g:
  // Array<Offset<Monster>> generates boxing.
  // So we creates a new type to avoid it:
  // typealias MonterOffsetArray = IntArray
  void GenStructOffsetAlias(StructDef& struct_def, CodeWriter& writer) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This method generate alias types for offset arrays. We need it
  // to avoid unboxing/boxing of offsets when put into an array.
  // e.g:
  // Array<Offset<Monster>> generates boxing.
  // So we creates a new type to avoid it:
  // typealias MonterOffsetArray = IntArray
  void GenEnumOffsetAlias(EnumDef& enum_def, CodeWriter& writer) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStruct(StructDef& struct_def, CodeWriter& writer,
                 IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // TODO: move key_field to reference instead of pointer
  void GenerateLookupByKey(FieldDef* key_field, StructDef& struct_def,
                           CodeWriter& writer, const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateFinishSizePrefixed(StructDef& struct_def,
                                  const std::string& identifier,
                                  CodeWriter& writer,
                                  const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}
  void GenerateFinishStructBuffer(StructDef& struct_def,
                                  const std::string& identifier,
                                  CodeWriter& writer,
                                  const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateEndStructMethod(StructDef& struct_def, CodeWriter& writer,
                               const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a method to create a vector from a Kotlin array.
  void GenerateCreateVectorField(FieldDef& field, CodeWriter& writer,
                                 const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateStartVectorField(FieldDef& field, CodeWriter& writer,
                                const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateAddField(std::string field_pos, FieldDef& field,
                        CodeWriter& writer, const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // fun startMonster(builder: FlatBufferBuilder) = builder.startTable(11)
  void GenerateStartStructMethod(StructDef& struct_def, CodeWriter& code,
                                 const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateTableCreator(StructDef& struct_def, CodeWriter& writer,
                            const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}
  void GenerateBufferHasIdentifier(StructDef& struct_def, CodeWriter& writer,
                                   IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateStructGetters(StructDef& struct_def, CodeWriter& writer) const {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string LiteralSuffix(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string WrapEnumValue(const Type& type, const std::string value) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateCompanionObject(CodeWriter& code,
                               const std::function<void()>& callback) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a documentation comment, if available.
  void GenerateComment(const std::vector<std::string>& dc, CodeWriter& writer,
                       const CommentConfig* config) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateGetRootAsAccessors(const std::string& struct_name,
                                  CodeWriter& writer,
                                  IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateStaticConstructor(const StructDef& struct_def, CodeWriter& code,
                                 const IDLOptions options) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string StructConstructorParams(const StructDef& struct_def,
                                      const std::string& prefix = "") const {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenerateVarGetterSetterOneLine(CodeWriter& writer,
                                             const std::string& name,
                                             const std::string& type,
                                             const std::string& getter,
                                             const std::string& setter) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GeneratePropertyOneLine(CodeWriter& writer,
                                      const std::string& name,
                                      const std::string& type,
                                      const std::function<void()>& body) {
    __builtin_trap() /* STUB: not implemented */;
}
  static void GenerateGetterOneLine(CodeWriter& writer, const std::string& name,
                                    const std::string& type,
                                    const std::function<void()>& body) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenerateGetter(CodeWriter& writer, const std::string& name,
                             const std::string& type,
                             const std::function<void()>& body) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenerateFun(CodeWriter& writer, const std::string& name,
                          const std::string& params,
                          const std::string& returnType,
                          const std::function<void()>& body,
                          bool gen_jvmstatic = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenerateFunOneLine(CodeWriter& writer, const std::string& name,
                                 const std::string& params,
                                 const std::string& returnType,
                                 const std::function<void()>& body,
                                 bool gen_jvmstatic = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenerateOverrideFun(CodeWriter& writer, const std::string& name,
                                  const std::string& params,
                                  const std::string& returnType,
                                  const std::function<void()>& body) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenerateOverrideFunOneLine(CodeWriter& writer,
                                         const std::string& name,
                                         const std::string& params,
                                         const std::string& returnType,
                                         const std::string& statement) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string LookupFieldOneLine(const std::string& offset,
                                        const std::string& found,
                                        const std::string& not_found) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string Indirect(const std::string& index, bool fixed) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string NotFoundReturn(BaseType el) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Prepend @JvmStatic to methods in companion object.
  static void GenerateJvmStaticAnnotation(CodeWriter& code,
                                          bool gen_jvmstatic) {
    __builtin_trap() /* STUB: not implemented */;
}

  const IdlNamer namer_;
};
}  // namespace kotlin

static bool GenerateKotlinKMP(const Parser& parser, const std::string& path,
                              const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class KotlinKMPCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewKotlinKMPCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
