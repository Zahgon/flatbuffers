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

#include "idl_gen_ts.h"

#include <algorithm>
#include <cassert>
#include <cmath>
#include <iostream>
#include <unordered_map>
#include <unordered_set>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/flatc.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"
#include "idl_namer.h"

namespace flatbuffers {
namespace {
struct ImportDefinition {
  std::string name;
  std::string import_statement;
  std::string export_statement;
  std::string bare_file_path;
  std::string rel_file_path;
  std::string object_name;
  const Definition* dependent = nullptr;
  const Definition* dependency = nullptr;
};

struct NsDefinition {
  std::string path;
  std::string filepath;
  std::string symbolic_name;
  const Namespace* ns = nullptr;
  std::map<std::string, const Definition*> definitions;
};

Namer::Config TypeScriptDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}

std::set<std::string> TypescriptKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}

enum AnnotationType { kParam = 0, kType = 1, kReturns = 2 };

template <typename T>
struct SupportsObjectAPI : std::false_type {};

template <>
struct SupportsObjectAPI<StructDef> : std::true_type {};

}  // namespace

namespace ts {
// Iterate through all definitions we haven't generate code for (enums, structs,
// and tables) and output them to a single file.
class TsGenerator : public BaseGenerator {
 public:
  typedef std::map<std::string, ImportDefinition> import_set;

  TsGenerator(const Parser& parser, const std::string& path,
              const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "", "_", "ts"),
        namer_(WithFlagOptions(TypeScriptDefaultConfig(), parser.opts, path),
               TypescriptKeywords()),
        null_keyword_(parser_.opts.ts_undefined_for_optionals ? "undefined"
                                                              : "null") {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetTypeName(const EnumDef& def, const bool = false,
                          const bool force_ns_wrap = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetTypeName(const StructDef& def, const bool object_api = false,
                          const bool force_ns_wrap = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Save out the generated code for a single class while adding
  // declaration boilerplate.
  bool SaveType(const Definition& definition, const std::string& class_code,
                import_set& imports, import_set& bare_imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  void TrackNsDef(const Definition& definition, std::string type_name) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  IdlNamer namer_;

  std::map<std::string, NsDefinition> ns_defs_;

  std::string null_keyword_;

  // Generate code for all enums.
  void generateEnums() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate code for all structs.
  void generateStructs() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate code for a single entry point module.
  void generateEntry() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a documentation comment, if available.
  static void GenDocComment(const std::vector<std::string>& dc,
                            std::string* code_ptr,
                            const char* indent = nullptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void GenDocComment(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an enum declaration and an enum string lookup table.
  void GenEnum(EnumDef& enum_def, std::string* code_ptr, import_set& imports,
               bool reverse) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string GenType(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenGetter(const Type& type, const std::string& arguments) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenBBAccess() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValue(const FieldDef& field, import_set& imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeName(import_set& imports, const Definition& owner,
                          const Type& type, bool input,
                          bool allowNull = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  static Type GetUnionUnderlyingType(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  static Type GetUnderlyingVectorType(const Type& vector_type) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the method name for use with add/put calls.
  std::string GenWriteMethod(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  static std::string MaybeAdd(T value) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  static std::string MaybeScale(T value) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructArgs(import_set& imports, const StructDef& struct_def,
                     const Definition& owner, std::string* arguments,
                     const std::string& nameprefix) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructBody(const StructDef& struct_def, std::string* body,
                     const std::string& nameprefix) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateNewExpression(const std::string& object_name) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateRootAccessor(StructDef& struct_def, std::string* code_ptr,
                            std::string& code, const std::string& object_name,
                            bool size_prefixed) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateFinisher(StructDef& struct_def, std::string* code_ptr,
                        std::string& code, bool size_prefixed) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool UnionHasStringType(const EnumDef& union_enum) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnionGenericTypeTS(const EnumDef& union_enum) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnionTypeTS(const EnumDef& union_enum, import_set& imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  static bool CheckIfNameClashes(const import_set& imports,
                                 const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenSymbolExpression(const StructDef& struct_def,
                                  const bool has_name_clash,
                                  const std::string& import_name,
                                  const std::string& name,
                                  const std::string& object_name) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenSymbolExpression(const EnumDef& enum_def,
                                  const bool has_name_clash,
                                  const std::string& import_name,
                                  const std::string& name, const std::string&) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<std::string> PathComponents(const std::string& path) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string RelativeDirectory(const std::vector<std::string>& from,
                                const std::vector<std::string>& to) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename DefinitionT>
  ImportDefinition AddImport(import_set& imports, const Definition& dependent,
                             const DefinitionT& dependency) {
    __builtin_trap() /* STUB: not implemented */;
}

  void AddImport(import_set& imports, std::string import_name,
                 std::string fileName) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a TS union type based on a union's enum
  std::string GenObjApiUnionTypeTS(import_set& imports,
                                   const StructDef& dependent,
                                   const IDLOptions&,
                                   const EnumDef& union_enum) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnionConvFuncName(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnionListConvFuncName(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenUnionConvFunc(const Type& union_type, import_set& imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Used for generating a short function that returns the correct class
  // based on union enum type. Assume the context is inside the non object api
  // type
  std::string GenUnionValTS(import_set& imports, const StructDef& dependent,
                            const std::string& field_name,
                            const Type& union_type,
                            const bool is_array = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenNullCheckConditional(const std::string& nullCheckVar,
                                      const std::string& trueVal,
                                      const std::string& falseVal = "") {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenStructMemberValueTS(const StructDef& struct_def,
                                     const std::string& prefix,
                                     const std::string& delimiter,
                                     const bool nullCheck = true) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenObjApi(const Parser& parser, StructDef& struct_def,
                 std::string& obj_api_unpack_func, std::string& obj_api_class,
                 import_set& imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  static bool CanCreateFactoryMethod(const StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate an accessor struct with constructor for a flatbuffers struct.
  void GenStruct(const Parser& parser, StructDef& struct_def,
                 std::string* code_ptr, import_set& imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool HasNullDefault(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  static bool HasDefaultValue(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetArgType(import_set& imports, const Definition& owner,
                         const FieldDef& field, bool allowNull) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetArgName(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetPrefixedName(const StructDef& struct_def,
                              const char* prefix = "") {
    __builtin_trap() /* STUB: not implemented */;
}
};  // namespace ts
}  // namespace ts

static bool GenerateTS(const Parser& parser, const std::string& path,
                       const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string TSMakeRule(const Parser& parser, const std::string& path,
                              const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class TsCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewTsCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
