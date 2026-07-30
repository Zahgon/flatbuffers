#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2020 Google Inc. All rights reserved.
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

#include "idl_gen_swift.h"

#include <cctype>
#include <unordered_set>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"
#include "idl_namer.h"

namespace flatbuffers {

namespace swift {

namespace {

static Namer::Config SwiftDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}

static std::set<std::string> SwiftKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenIndirect(const std::string& reading) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace

class SwiftGenerator : public BaseGenerator {
 private:
  CodeWriter code_;
  std::unordered_set<std::string> keywords_;
  int namespace_depth;

 public:
  SwiftGenerator(const Parser& parser, const std::string& path,
                 const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "", "_", "swift"),
        namer_(WithFlagOptions(SwiftDefaultConfig(), parser.opts, path),
               SwiftKeywords()) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateCode() {
    __builtin_trap() /* STUB: not implemented */;
}

  void mark(const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}

  // MARK: - Generating structs

  // Generates the reader for swift
  void GenStructReader(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenMutableStructReader(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateStructArgs(const StructDef& struct_def, std::string* code_ptr,
                          const std::string& nameprefix,
                          const std::string& object_name,
                          const std::string& obj_api_named = "",
                          bool is_obj_api = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  // MARK: - Table Generator

  // Generates the reader for swift
  void GenTable(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generates the reader for swift
  void GenTableAccessors(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenObjectHeader(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableWriter(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableWriterFields(const FieldDef& field,
                            std::vector<std::string>* create_body,
                            std::vector<std::string>* create_header) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableReader(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableReaderFields(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenTableReaderVectorFields(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnsafeBufferPointer(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<std::string> GenerateCodingKeys(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateEncoderUnionBody(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateEncoderBody(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateJSONEncodingAPIs(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateVerifier(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateUnionTypeVerifier(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateVerifierType(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateNestedVerifierTypes(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenByKeyFunctions(const FieldDef& key_field) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenEnum(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void EnumEncoder(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // MARK: - Object API

  void GenerateObjectAPIExtensionHeader(std::string type_name,
                                        const bool is_fixed_struct) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateObjectAPIStructConstructor(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenObjectAPI(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateObjectAPITableExtension(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateVectorObjectAPITableExtension(const FieldDef& field_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void BuildingOptionalObjects(const std::string& var,
                               const std::string& body_front) {
    __builtin_trap() /* STUB: not implemented */;
}

  void BuildObjectConstructor(const std::vector<std::string>& body,
                              const std::string& header = "") {
    __builtin_trap() /* STUB: not implemented */;
}

  void BuildObjectAPIConstructorBody(
      const FieldDef& field, bool is_fixed,
      std::vector<std::string>& buffer_constructor,
      std::vector<std::string>& base_constructor) {
    __builtin_trap() /* STUB: not implemented */;
}

  void BuildObjectAPIConstructorBodyVectors(
      const FieldDef& field, std::vector<std::string>& buffer_constructor,
      std::vector<std::string>& base_constructor,
      const std::string& indentation) {
    __builtin_trap() /* STUB: not implemented */;
}

  void BuildUnionEnumSwitchCaseWritter(const EnumDef& ed) {
    __builtin_trap() /* STUB: not implemented */;
}

  void BuildUnionEnumSwitchCase(const EnumDef& ed, const std::string& field,
                                std::vector<std::string>& buffer_constructor,
                                const std::string& indentation = "",
                                const bool is_vector = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  void AddMinOrMaxEnumValue(const std::string& str, const std::string& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenLookup(const FieldDef& key_field, const std::string& struct_type) {
    __builtin_trap() /* STUB: not implemented */;
}

  inline void GenPadding(const FieldDef& field, int* id) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenComment(const std::vector<std::string>& dc) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenOSVersionChecks() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenOffset() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenReaderMainBody(const std::string& optional = "") {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenReader(const std::string& type,
                        const std::string& at = "{{OFFSET}}") {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenConstructor(const std::string& offset) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenMutate(const std::string& offset,
                        const std::string& get_offset, bool isRaw = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenMutateArray() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenEnumDefaultValue(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string SwiftConstant(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenEnumConstructor(const std::string& at) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string ValidateFunc() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenType(const Type& type,
                      const bool should_consider_suffix = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypePointer(const Type& type,
                             const bool should_consider_suffix) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeBasic(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void Indent() {
    __builtin_trap() /* STUB: not implemented */;
}

  void Outdent() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeBasic(const Type& type, bool can_override) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Mutable() const {
    __builtin_trap() /* STUB: not implemented */;
}

  IdlNamer namer_;
};
}  // namespace swift

static bool GenerateSwift(const Parser& parser, const std::string& path,
                          const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class SwiftCodeGenerator : public CodeGenerator {
 public:
  Status GenerateCode(const Parser& parser, const std::string& path,
                      const std::string& filename) override {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateCode(const uint8_t*, int64_t, const CodeGenOptions&) override {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateGrpcCode(const Parser& parser, const std::string& path,
                          const std::string& filename) override {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateMakeRule(const Parser& parser, const std::string& path,
                          const std::string& filename,
                          std::string& output) override {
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

std::unique_ptr<CodeGenerator> NewSwiftCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
