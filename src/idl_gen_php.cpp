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

#include "idl_gen_php.h"

#include <string>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"

namespace flatbuffers {
namespace php {
// Hardcode spaces per indentation.
const std::string Indent = "    ";
class PhpGenerator : public BaseGenerator {
 public:
  PhpGenerator(const Parser& parser, const std::string& path,
               const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "\\", "\\", "php") {
    __builtin_trap() /* STUB: not implemented */;
}
  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  bool GenerateEnums() {
    __builtin_trap() /* STUB: not implemented */;
}

  bool GenerateStructs() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin by declaring namespace and imports.
  void BeginFile(const std::string& name_space_name, const bool needs_imports,
                 std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Save out the generated code for a Php Table type.
  bool SaveType(const Definition& def, const std::string& classcode,
                bool needs_imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin a class declaration.
  static void BeginClass(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void EndClass(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin enum code with a class declaration.
  static void BeginEnum(const std::string& class_name, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // A single enum member.
  static void EnumMember(const EnumDef& enum_def, const EnumVal& ev,
                         std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // End enum code.
  static void EndEnum(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Initialize a new struct or table from existing data.
  static void NewRootTypeFromBuffer(const StructDef& struct_def,
                                    std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Initialize an existing object with other data, to avoid an allocation.
  static void InitializeExisting(const StructDef& struct_def,
                                 std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the length of a vector.
  static void GetVectorLen(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a [ubyte] vector as a byte array.
  static void GetUByte(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a struct's scalar.
  static void GetScalarFieldOfStruct(const FieldDef& field,
                                     std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table's scalar.
  void GetScalarFieldOfTable(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a struct by initializing an existing struct.
  // Specific to Struct.
  void GetStructFieldOfStruct(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a struct by initializing an existing struct.
  // Specific to Table.
  void GetStructFieldOfTable(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a string.
  void GetStringField(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a union from an object.
  void GetUnionField(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's struct member.
  void GetMemberOfVectorOfStruct(const StructDef& struct_def,
                                 const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's non-struct member. Uses a named return
  // argument to conveniently set the zero value for the result.
  void GetMemberOfVectorOfNonStruct(const FieldDef& field,
                                    std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's union member. Uses a named return
  // argument to conveniently set the zero value for the result.
  void GetMemberOfVectorOfUnion(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate arguments for a constructor, to deal with nested
  // structs.
  static void StructBuilderArgs(const StructDef& struct_def,
                                const char* nameprefix, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate struct construction statements and instert manual
  // padding.
  static void StructBuilderBody(const StructDef& struct_def,
                                const char* nameprefix, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table's starting offset.
  static void GetStartOfTable(const StructDef& struct_def,
                              std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set the value of a table's field.
  static void BuildFieldOfTable(const FieldDef& field, const size_t offset,
                                std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set the value of one of the members of a table's vector.
  static void BuildVectorOfTable(const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the offset of the end of a table.
  void GetEndOffsetOnTable(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a struct field, conditioned on its child type(s).
  void GenStructAccessor(const StructDef& struct_def, const FieldDef& field,
                         std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate table constructors, conditioned on its members' types.
  void GenTableBuilders(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate struct or table methods.
  void GenStruct(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate enum declarations.
  static void GenEnum(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  static std::string GenGetter(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the method name for use with add/put calls.
  static std::string GenMethod(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string GenTypeBasic(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenDefaultValue(const Value& value) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string GenTypePointer(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string GenTypeGet(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Create a struct with a builder and the struct's arguments.
  static void GenStructBuilder(const StructDef& struct_def,
                               std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}
};
}  // namespace php

static bool GeneratePhp(const Parser& parser, const std::string& path,
                        const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class PhpCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewPhpCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
