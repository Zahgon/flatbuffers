#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2018 Dan Field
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
#include "idl_gen_dart.h"

#include <cassert>
#include <cmath>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"
#include "idl_namer.h"

namespace flatbuffers {

namespace dart {

namespace {

static Namer::Config DartDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}

static std::set<std::string> DartKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}
}  // namespace

const std::string _kFb = "fb";

// Iterate through all definitions we haven't generate code for (enums, structs,
// and tables) and output them to a single file.
class DartGenerator : public BaseGenerator {
 public:
  typedef std::map<std::string, std::string> namespace_code_map;

  DartGenerator(const Parser& parser, const std::string& path,
                const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "", ".", "dart"),
        namer_(WithFlagOptions(DartDefaultConfig(), parser.opts, path),
               DartKeywords()) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void import_generator(const std::string& current_namespace,
                        const std::vector<T*>& definitions,
                        const std::string& included,
                        std::set<std::string>& imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Iterate through all definitions we haven't generate code for (enums,
  // structs, and tables) and output them to a single file.
  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Filename(const std::string& suffix, bool path = true) const {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  static std::string ImportAliasName(const std::string& ns) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateEnums(namespace_code_map& namespace_code) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateStructs(namespace_code_map& namespace_code) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a documentation comment, if available.
  static void GenDocComment(const std::vector<std::string>& dc,
                            const char* indent, std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an enum declaration and an enum string lookup table.
  void GenEnum(EnumDef& enum_def, namespace_code_map& namespace_code) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnumReader(EnumDef& enum_def, const std::string& enum_type,
                     std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenType(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string EnumSize(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenReaderTypeName(const Type& type, Namespace* current_namespace,
                                const FieldDef& def,
                                bool parent_is_vector = false, bool lazy = true,
                                bool constConstruct = true) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDartTypeName(const Type& type, Namespace* current_namespace,
                              const FieldDef& def,
                              std::string struct_type_suffix = "") {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDartTypeName(const Type& type, Namespace* current_namespace,
                              const FieldDef& def, bool nullable,
                              std::string struct_type_suffix) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string MaybeWrapNamespace(const std::string& type_name,
                                 Namespace* current_ns,
                                 const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an accessor struct with constructor for a flatbuffers struct.
  void GenStruct(const StructDef& struct_def,
                 namespace_code_map& namespace_code) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an accessor struct with constructor for a flatbuffers struct.
  std::string GenStructObjectAPI(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate function `StructNameT unpack()`
  std::string GenStructObjectAPIUnpack(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate function `StructNameT pack()`
  std::string GenStructObjectAPIPack(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NamespaceAliasFromUnionType(Namespace* root_namespace,
                                          const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenImplementationGetters(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenToString(
      const std::string& object_name,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string getDefaultValue(const Value& value) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenReader(const StructDef& struct_def, const std::string& reader_name,
                 std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenBuilder(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      const std::string& builder_name, std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  void StructBuilderBody(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  void TableBuilderBody(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenObjectBuilder(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      const std::string& builder_name, std::string& code) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenObjectBuilderImplementation(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      bool prependUnderscore = true, bool pack = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string StructObjectBuilderBody(
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      bool prependUnderscore = true, bool pack = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TableObjectBuilderBody(
      const StructDef& struct_def,
      const std::vector<std::pair<int, FieldDef*>>& non_deprecated_fields,
      bool prependUnderscore = true, bool pack = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  const IdlNamer namer_;
};
}  // namespace dart

static bool GenerateDart(const Parser& parser, const std::string& path,
                         const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string DartMakeRule(const Parser& parser, const std::string& path,
                                const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class DartCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewDartCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
