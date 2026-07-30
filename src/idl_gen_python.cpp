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

#include "idl_gen_python.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <map>
#include <set>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

#include "codegen/idl_namer.h"
#include "codegen/python.h"
#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"

namespace flatbuffers {
namespace python {

namespace {

typedef std::pair<std::string, std::string> ImportMapEntry;
typedef std::set<ImportMapEntry> ImportMap;

// Hardcode spaces per indentation.
static const CommentConfig def_comment = {nullptr, "#", nullptr};
static const std::string Indent = "    ";

class PythonStubGenerator {
 public:
  PythonStubGenerator(const Parser& parser, const std::string& path,
                      const Version& version)
      : parser_{parser},
        namer_{WithFlagOptions(kStubConfig, parser.opts, path),
               Keywords(version)},
        version_(version) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool Generate() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  bool SaveFile(const std::string& filename, const Imports& imports,
                const std::stringstream& content) {
    __builtin_trap() /* STUB: not implemented */;
}

  static void DeclareUOffset(std::stringstream& stub, Imports* imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string ModuleForFile(const std::string& file) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  std::string ModuleFor(const T* def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  const StructDef* GetNestedStruct(const FieldDef* field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string ScalarType(BaseType type) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename F>
  std::string UnionType(const EnumDef& enum_def, Imports* imports,
                        F type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string UnionObjectType(const EnumDef& enum_def, Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string UnionType(const EnumDef& enum_def, Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string EnumType(const EnumDef& enum_def, Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string TypeOf(const Type& type, Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateObjectFieldStub(const FieldDef* field,
                                      Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateObjectInitializerStub(std::stringstream& stub,
                                     const StructDef* struct_def,
                                     Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateObjectStub(std::stringstream& stub, const StructDef* struct_def,
                          Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateStructStub(std::stringstream& stub, const StructDef* struct_def,
                          Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void StructBuilderArgs(const StructDef& struct_def, const std::string prefix,
                         Imports* imports,
                         std::vector<std::string>* args) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateStructBuilderStub(std::stringstream& stub,
                                 const StructDef* struct_def,
                                 Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateTableBuilderStub(std::stringstream& stub,
                                const StructDef* struct_def,
                                Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateEnumStub(std::stringstream& stub, const EnumDef* enum_def,
                        Imports* imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateImports(std::stringstream& ss, const Imports& imports) {
    __builtin_trap() /* STUB: not implemented */;
}

  const Parser& parser_;
  const IdlNamer namer_;
  const Version version_;
};
}  // namespace

class PythonGenerator : public BaseGenerator {
 public:
  PythonGenerator(const Parser& parser, const std::string& path,
                  const std::string& file_name, const Version& version)
      : BaseGenerator(parser, path, file_name, "" /* not used */,
                      "" /* not used */, "py"),
        float_const_gen_("float('nan')", "float('inf')", "float('-inf')"),
        namer_(WithFlagOptions(kConfig, parser.opts, path), Keywords(version)) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Most field accessors need to retrieve and test the field offset first,
  // this is the prefix code for that.
  std::string OffsetPrefix(const FieldDef& field, bool new_line = true) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin a class declaration.
  void BeginClass(const StructDef& struct_def, std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin enum code with a class declaration.
  void BeginEnum(const EnumDef& enum_def, std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Starts a new line and then indents.
  std::string GenIndents(int num) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // A single enum member.
  void EnumMember(const EnumDef& enum_def, const EnumVal& ev,
                  std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Initialize a new struct or table from existing data.
  void NewRootTypeFromBuffer(const StructDef& struct_def,
                             std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Initialize an existing object with other data, to avoid an allocation.
  void InitializeExisting(const StructDef& struct_def,
                          std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the length of a vector.
  void GetVectorLen(const StructDef& struct_def, const FieldDef& field,
                    std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Determines whether a vector is none or not.
  void GetVectorIsNone(const StructDef& struct_def, const FieldDef& field,
                       std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a struct's scalar.
  void GetScalarFieldOfStruct(const StructDef& struct_def,
                              const FieldDef& field,
                              std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table's scalar.
  void GetScalarFieldOfTable(const StructDef& struct_def, const FieldDef& field,
                             std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a struct by initializing an existing struct.
  // Specific to Struct.
  void GetStructFieldOfStruct(const StructDef& struct_def,
                              const FieldDef& field,
                              std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a fixed size array.
  void GetArrayOfStruct(const StructDef& struct_def, const FieldDef& field,
                        std::string* code_ptr, ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's non-struct member. Uses a named return
  // argument to conveniently set the zero value for the result.
  void GetArrayOfNonStruct(const StructDef& struct_def, const FieldDef& field,
                           std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a struct by initializing an existing struct.
  // Specific to Table.
  void GetStructFieldOfTable(const StructDef& struct_def, const FieldDef& field,
                             std::string* code_ptr, ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a string.
  void GetStringField(const StructDef& struct_def, const FieldDef& field,
                      std::string* code_ptr, ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a union from an object.
  void GetUnionField(const StructDef& struct_def, const FieldDef& field,
                     std::string* code_ptr, ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  std::string ModuleFor(const T* def) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the package reference when importing a struct or enum from its
  // module.
  std::string GenPackageReference(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's struct member.
  void GetMemberOfVectorOfStruct(const StructDef& struct_def,
                                 const FieldDef& field, std::string* code_ptr,
                                 ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a vector's non-struct member. Uses a named return
  // argument to conveniently set the zero value for the result.
  void GetMemberOfVectorOfNonStruct(const StructDef& struct_def,
                                    const FieldDef& field,
                                    std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns a non-struct vector as a numpy array. Much faster
  // than iterating over the vector element by element.
  void GetVectorOfNonStructAsNumpy(const StructDef& struct_def,
                                   const FieldDef& field,
                                   std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string NestedFlatbufferType(std::string unqualified_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns a nested flatbuffer as itself.
  void GetVectorAsNestedFlatbuffer(const StructDef& struct_def,
                                   const FieldDef& field, std::string* code_ptr,
                                   ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin the creator function signature.
  void BeginBuilderArgs(const StructDef& struct_def,
                        std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate arguments for a constructor, to deal with nested
  // structs.
  void StructBuilderArgs(const StructDef& struct_def,
                         const std::string nameprefix,
                         const std::string namesuffix, bool has_field_name,
                         const std::string fieldname_suffix,
                         std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // End the creator function signature.
  void EndBuilderArgs(std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Recursively generate struct construction statements and instert manual
  // padding.
  void StructBuilderBody(const StructDef& struct_def, const char* nameprefix,
                         std::string* code_ptr, size_t index = 0,
                         bool in_array = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void EndBuilderBody(std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the value of a table's starting offset.
  void GetStartOfTable(const StructDef& struct_def,
                       std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set the value of a table's field.
  void BuildFieldOfTable(const StructDef& struct_def, const FieldDef& field,
                         const size_t offset, std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set the value of one of the members of a table's vector.
  void BuildVectorOfTable(const StructDef& struct_def, const FieldDef& field,
                          std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void BuildVectorCreationHelper(const StructDef& struct_def,
                                 const FieldDef& field, std::string* code_ptr,
                                 ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Set the value of one of the members of a table's vector and fills in the
  // elements from a bytearray. This is for simplifying the use of nested
  // flatbuffers.
  void BuildVectorOfTableFromBytes(const StructDef& struct_def,
                                   const FieldDef& field,
                                   std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get the offset of the end of a table.
  void GetEndOffsetOnTable(const StructDef& struct_def,
                           std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate the receiver for function signatures.
  void GenReceiver(const StructDef& struct_def, std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate a struct field, conditioned on its child type(s).
  void GenStructAccessor(const StructDef& struct_def, const FieldDef& field,
                         std::string* code_ptr, ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate struct sizeof.
  void GenStructSizeOf(const StructDef& struct_def,
                       std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate table constructors, conditioned on its members' types.
  void GenTableBuilders(const StructDef& struct_def, std::string* code_ptr,
                        ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate function to check for proper file identifier
  void GenHasFileIdentifier(const StructDef& struct_def,
                            std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generates struct or table methods.
  void GenStruct(const StructDef& struct_def, std::string* code_ptr,
                 ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenReceiverForObjectAPI(const StructDef& struct_def,
                               std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void BeginClassForObjectAPI(const StructDef& struct_def,
                              std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Gets the accoresponding python builtin type of a BaseType for scalars and
  // string.
  std::string GetBasePythonTypeForScalarAndString(
      const BaseType& base_type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetDefaultValue(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnionInit(const FieldDef& field, std::string* field_types_ptr,
                    std::set<std::string>* import_list,
                    std::set<std::string>* import_typing_list) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructInit(const FieldDef& field, std::string* out_ptr,
                     std::set<std::string>* import_list,
                     std::set<std::string>* import_typing_list) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenVectorInit(const FieldDef& field, std::string* field_type_ptr,
                     std::set<std::string>* import_list,
                     std::set<std::string>* import_typing_list) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenInitialize(const StructDef& struct_def, std::string* code_ptr,
                     std::set<std::string>* import_list) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void InitializeFromBuf(const StructDef& struct_def,
                         std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void InitializeFromPackedBuf(const StructDef& struct_def,
                               std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void InitializeFromObjForObject(const StructDef& struct_def,
                                  std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenCompareOperator(const StructDef& struct_def,
                          std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnPackForStruct(const StructDef& struct_def, const FieldDef& field,
                          std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnPackForUnion(const StructDef& struct_def, const FieldDef& field,
                         std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnPackForStructVector(const StructDef& struct_def,
                                const FieldDef& field,
                                std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnpackForTableVector(const StructDef& struct_def,
                               const FieldDef& field,
                               std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnpackforScalarVectorHelper(const StructDef& struct_def,
                                      const FieldDef& field,
                                      std::string* code_ptr,
                                      int indents) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnPackForScalarVector(const StructDef& struct_def,
                                const FieldDef& field,
                                std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnPackForString(const StructDef& struct_def, const FieldDef& field,
                          std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnPackForScalar(const StructDef& struct_def, const FieldDef& field,
                          std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generates the UnPack method for the object class.
  void GenUnPack(const StructDef& struct_def, std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackForStruct(const StructDef& struct_def,
                        std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackForStructVectorField(const StructDef& struct_def,
                                   const FieldDef& field,
                                   std::string* code_prefix_ptr,
                                   std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackForScalarVectorFieldHelper(const StructDef& struct_def,
                                         const FieldDef& field,
                                         std::string* code_ptr,
                                         int indents) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackForScalarVectorField(const StructDef& struct_def,
                                   const FieldDef& field,
                                   std::string* code_prefix_ptr,
                                   std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackForStructField(const StructDef& struct_def, const FieldDef& field,
                             std::string* code_prefix_ptr,
                             std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackForUnionField(const StructDef& struct_def, const FieldDef& field,
                            std::string* code_prefix_ptr,
                            std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenPackForTable(const StructDef& struct_def,
                       std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenStructForObjectAPI(const StructDef& struct_def,
                             std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnionCreatorForStruct(const EnumDef& enum_def, const EnumVal& ev,
                                std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenUnionCreatorForString(const EnumDef& enum_def, const EnumVal& ev,
                                std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Creates an union object based on union type.
  void GenUnionCreator(const EnumDef& enum_def, std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate enum declarations.
  void GenEnum(const EnumDef& enum_def, std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the function name that is able to read a value of the given type.
  std::string GenGetter(const Type& type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenFieldTy(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the method name for use with add/put calls.
  std::string GenMethod(const FieldDef& field) const {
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

  std::string TypeName(const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string ReturnType(const StructDef& struct_def,
                         const FieldDef& field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Create a struct with a builder and the struct's arguments.
  void GenStructBuilder(const StructDef& struct_def,
                        std::string* code_ptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  bool generateEnums(std::string* one_file_code) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generateStructs(std::string* one_file_code,
                       ImportMap& one_file_imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Begin by declaring namespace and imports.
  void BeginFile(const std::string& name_space_name, const bool needs_imports,
                 std::string* code_ptr, const std::string& mod,
                 const ImportMap& imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Save out the generated code for a Python Table type.
  bool SaveType(const std::string& defname, const Namespace& ns,
                const std::string& classcode, const ImportMap& imports,
                const std::string& mod, bool needs_imports) const {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  const SimpleFloatConstantGenerator float_const_gen_;
  const IdlNamer namer_;
};

}  // namespace python

static const char* GeneratePython(const Parser& parser, const std::string& path,
                                  const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class PythonCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewPythonCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
