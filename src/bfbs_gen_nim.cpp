#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2021 Google Inc. All rights reserved.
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

#include "bfbs_gen_nim.h"

#include <cstdint>
#include <map>
#include <memory>
#include <string>
#include <unordered_set>
#include <vector>

// Ensure no includes to flatc internals. bfbs_gen.h and generator.h are OK.
#include "bfbs_gen.h"
#include "bfbs_namer.h"

// The intermediate representation schema.
#include "flatbuffers/code_generator.h"
#include "flatbuffers/reflection.h"
#include "flatbuffers/reflection_generated.h"

namespace flatbuffers {
namespace {

// To reduce typing
namespace r = ::reflection;

std::set<std::string> NimKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}

Namer::Config NimDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}

const std::string Export = "*";
const std::set<std::string> builtin_types = {
    "uint8",   "uint8",  "bool",   "int8",  "uint8",   "int16",
    "uint16",  "int32",  "uint32", "int64", "uint64",  "float32",
    "float64", "string", "int",    "uint",  "uoffset", "Builder"};

class NimBfbsGenerator : public BaseBfbsGenerator {
 public:
  explicit NimBfbsGenerator(const std::string& flatc_version)
      : BaseBfbsGenerator(),
        keywords_(),
        imports_(),
        current_obj_(nullptr),
        current_enum_(nullptr),
        flatc_version_(flatc_version),
        namer_(NimDefaultConfig(), NimKeywords()) {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateFromSchema(const r::Schema* schema,
                            const CodeGenOptions& options)
      FLATBUFFERS_OVERRIDE {
    __builtin_trap() /* STUB: not implemented */;
}

  using BaseBfbsGenerator::GenerateCode;

  Status GenerateCode(const Parser& parser, const std::string& path,
                      const std::string& filename) override {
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

  uint64_t SupportedAdvancedFeatures() const FLATBUFFERS_OVERRIDE {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  void GenerateEnum(const r::Enum* enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void GenerateObject(const r::Object* object) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  void GenerateDocumentation(
      const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String>>*
          documentation,
      std::string indent, std::string& code) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateStructBuilderArgs(const r::Object* object,
                                        std::string prefix = "") const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string AppendStructBuilderBody(const r::Object* object,
                                      std::string prefix = "") const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateMethod(const r::Field* field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateGetter(const r::Type* type, const std::string& offsetval,
                             bool element_type = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Denamespace(const std::string& s, std::string& importns,
                          std::string& ns) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Denamespace(const std::string& s, std::string& importns) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Denamespace(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateType(const r::Type* type, bool element_type = false,
                           bool enum_inner = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateTypeBasic(const r::Type* type,
                                bool element_type = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateType(const r::BaseType base_type) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string DefaultValue(const r::Field* field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void StartCodeBlock(const reflection::Enum* enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

  void StartCodeBlock(const reflection::Object* object) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<std::string> StringSplit(const std::string orig_str,
                                       const std::string token) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GetRelativePathFromNamespace(const std::string& relative_to,
                                           const std::string& str2) {
    __builtin_trap() /* STUB: not implemented */;
}

  void RegisterImports(const r::Object* object, const r::Field* field,
                       bool use_element = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  void RegisterImports(const std::string& local_name,
                       const std::string& imports_name) {
    __builtin_trap() /* STUB: not implemented */;
}

  void EmitCodeBlock(const std::string& code_block, const std::string& name,
                     const std::string& ns, const std::string& declaring_file) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::unordered_set<std::string> keywords_;
  std::map<std::string, std::string> imports_;
  CodeGenOptions options_;

  const r::Object* current_obj_;
  const r::Enum* current_enum_;
  const std::string flatc_version_;
  const BfbsNamer namer_;
};
}  // namespace

std::unique_ptr<CodeGenerator> NewNimBfbsGenerator(
    const std::string& flatc_version) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
