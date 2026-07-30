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

#include "idl_gen_go.h"

#include <algorithm>
#include <cmath>
#include <sstream>
#include <string>

#include "flatbuffers/base.h"
#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"
#include "idl_namer.h"

#ifdef _WIN32
#include <direct.h>
#define PATH_SEPARATOR "\\"
#define mkdir(n, m) _mkdir(n)
#else
#include <sys/stat.h>
#define PATH_SEPARATOR "/"
#endif

namespace flatbuffers {

namespace go {

namespace {

// see https://golang.org/ref/spec#Keywords
static std::set<std::string> GoKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}

static Namer::Config GoDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace

class GoGenerator : public BaseGenerator {
 public:
  GoGenerator(const Parser& parser, const std::string& path,
              const std::string& file_name, const std::string& go_namespace)
      : BaseGenerator(parser, path, file_name, "" /* not used*/,
                      "" /* not used */, "go"),
        cur_name_space_(nullptr),
        namer_(WithFlagOptions(GoDefaultConfig(), parser.opts, path),
               GoKeywords()) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  bool generateEnums(std::string* one_file_code) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeUnionCreator(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generateStructs(std::string* one_file_code) {
    __builtin_trap() /* STUB: not implemented */;
}

  Namespace go_namespace_;
  Namespace* cur_name_space_;
  const IdlNamer namer_;

  struct NamespacePtrLess {
    bool operator()(const Definition* a, const Definition* b) const {
    __builtin_trap() /* STUB: not implemented */;
}
  };
  std::set<const Definition*, NamespacePtrLess> tracked_imported_namespaces_;
  bool needs_math_import_ = false;
  bool needs_bytes_import_ = false;

  // Most field accessors need to retrieve and test the field offset first,
  // this is the prefix code for that.
  std::string OffsetPrefix(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin a class declaration.
  void BeginClass(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Construct the name of the type for this enum.
  std::string GetEnumTypeName(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Create a type for the enum values.
  void GenEnumType(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin enum code with a class declaration.
  void BeginEnum(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // A single enum member.
  void EnumMember(const EnumDef& enum_def, const EnumVal& ev,
                  size_t max_name_length, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // End enum code.
  void EndEnum(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin enum name map.
  void BeginEnumNames(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // A single enum name member.
  void EnumNameMember(const EnumDef& enum_def, const EnumVal& ev,
                      size_t max_name_length, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // End enum name map.
  void EndEnumNames(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate String() method on enum type.
  void EnumStringer(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin enum value map.
  void BeginEnumValues(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // A single enum value member.
  void EnumValueMember(const EnumDef& enum_def, const EnumVal& ev,
                       size_t max_name_length, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // End enum value map.
  void EndEnumValues(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Initialize a new struct or table from existing data.
  void NewRootTypeFromBuffer(const StructDef& struct_def,
                             std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Initialize an existing object with other data, to avoid an allocation.
  void InitializeExisting(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Implement the table accessor
  void GenTableAccessor(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the length of a vector.
  void GetVectorLen(const StructDef& struct_def, const FieldDef& field,
                    std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a [ubyte] vector as a byte slice.
  void GetUByteSlice(const StructDef& struct_def, const FieldDef& field,
                     std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a struct's scalar.
  void GetScalarFieldOfStruct(const StructDef& struct_def,
                              const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table's scalar.
  void GetScalarFieldOfTable(const StructDef& struct_def, const FieldDef& field,
                             std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a struct by initializing an existing struct.
  // Specific to Struct.
  void GetStructFieldOfStruct(const StructDef& struct_def,
                              const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a struct by initializing an existing struct.
  // Specific to Table.
  void GetStructFieldOfTable(const StructDef& struct_def, const FieldDef& field,
                             std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a string.
  void GetStringField(const StructDef& struct_def, const FieldDef& field,
                      std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a union from an object.
  void GetUnionField(const StructDef& struct_def, const FieldDef& field,
                     std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's struct member.
  void GetMemberOfVectorOfStruct(const StructDef& struct_def,
                                 const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GetMemberOfVectorOfStructByKey(const StructDef& struct_def,
                                      const FieldDef& field,
                                      std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's non-struct member.
  void GetMemberOfVectorOfNonStruct(const StructDef& struct_def,
                                    const FieldDef& field,
                                    std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin the creator function signature.
  void BeginBuilderArgs(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate arguments for a constructor, to deal with nested
  // structs.
  void StructBuilderArgs(const StructDef& struct_def, const char* nameprefix,
                         std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // End the creator function signature.
  void EndBuilderArgs(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate struct construction statements and instert manual
  // padding.
  void StructBuilderBody(const StructDef& struct_def, const char* nameprefix,
                         std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void EndBuilderBody(std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table's starting offset.
  void GetStartOfTable(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set the value of a table's field.
  void BuildFieldOfTable(const StructDef& struct_def, const FieldDef& field,
                         const size_t offset, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set the value of one of the members of a table's vector.
  void BuildVectorOfTable(const StructDef& struct_def, const FieldDef& field,
                          std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the offset of the end of a table.
  void GetEndOffsetOnTable(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the receiver for function signatures.
  void GenReceiver(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a struct field getter, conditioned on its child type(s).
  void GenStructAccessor(const StructDef& struct_def, const FieldDef& field,
                         std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Mutate the value of a struct's scalar.
  void MutateScalarFieldOfStruct(const StructDef& struct_def,
                                 const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Mutate the value of a table's scalar.
  void MutateScalarFieldOfTable(const StructDef& struct_def,
                                const FieldDef& field, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Mutate an element of a vector of scalars.
  void MutateElementOfVectorOfNonStruct(const StructDef& struct_def,
                                        const FieldDef& field,
                                        std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a struct field setter, conditioned on its child type(s).
  void GenStructMutator(const StructDef& struct_def, const FieldDef& field,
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

  void GenKeyCompare(const StructDef& struct_def, const FieldDef& field,
                     std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenLookupByKey(const StructDef& struct_def, const FieldDef& field,
                      std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeStruct(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeUnion(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeUnionPack(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeUnionUnPack(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeTablePack(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeTableUnPack(const StructDef& struct_def,
                            std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeStructPack(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void StructPackArgs(const StructDef& struct_def, const char* nameprefix,
                      std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenNativeStructUnPack(const StructDef& struct_def,
                             std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate enum declarations.
  void GenEnum(const EnumDef& enum_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string GenGetter(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the method name for use with add/put calls.
  std::string GenMethod(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeBasic(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypePointer(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenTypeGet(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TypeName(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  // If type is an enum, returns value with a cast to the enum type, otherwise
  // returns value as-is.
  std::string CastToEnum(const Type& type, std::string value) {
    __builtin_trap() /* STUB: not implemented */;
}

  // If type is an enum, returns value with a cast to the enum base type,
  // otherwise returns value as-is.
  std::string CastToBaseType(const Type& type, std::string value) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenConstant(const FieldDef& field) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NativeName(const StructDef& struct_def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NativeName(const EnumDef& enum_def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NativeType(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Create a struct with a builder and the struct's arguments.
  void GenStructBuilder(const StructDef& struct_def, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin by declaring namespace and imports.
  void BeginFile(const std::string& name_space_name, const bool needs_imports,
                 const bool is_enum, std::string* code_ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Resets the needed imports before generating a new file.
  void ResetImports() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Save out the generated code for a Go Table type.
  bool SaveType(const Definition& def, const std::string& classcode,
                const bool needs_imports, const bool is_enum) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Create the full name of the imported namespace (format: A__B__C).
  std::string NamespaceImportName(const Namespace* ns) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Create the full path for the imported namespace (format: A/B/C).
  std::string NamespaceImportPath(const Namespace* ns) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Ensure that a type is prefixed with its go package import name if it is
  // used outside of its namespace.
  std::string WrapInNameSpaceAndTrack(const Definition* def,
                                      const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}

  const Namespace* CurrentNameSpace() const {
    __builtin_trap() /* STUB: not implemented */;
}

  static size_t MaxNameLength(const EnumDef& enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}
};
}  // namespace go

static bool GenerateGo(const Parser& parser, const std::string& path,
                       const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class GoCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewGoCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
