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

#include "bfbs_gen_lua.h"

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

std::set<std::string> LuaKeywords() {
    __builtin_trap() /* STUB: not implemented */;
}

Namer::Config LuaDefaultConfig() {
    __builtin_trap() /* STUB: not implemented */;
}

class LuaBfbsGenerator : public BaseBfbsGenerator {
 public:
  explicit LuaBfbsGenerator(const std::string& flatc_version)
      : BaseBfbsGenerator(),
        keywords_(),
        requires_(),
        current_obj_(nullptr),
        current_enum_(nullptr),
        flatc_version_(flatc_version),
        namer_(LuaDefaultConfig(), LuaKeywords()) {
    __builtin_trap() /* STUB: not implemented */;
}

  Status GenerateFromSchema(const r::Schema* schema,
                            const CodeGenOptions& options)
      FLATBUFFERS_OVERRIDE {
    __builtin_trap() /* STUB: not implemented */;
}

  using BaseBfbsGenerator::GenerateCode;

  Status GenerateCode(const Parser&, const std::string&,
                      const std::string&) override {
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
  bool GenerateEnums(
      const flatbuffers::Vector<flatbuffers::Offset<r::Enum>>* enums) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool GenerateObjects(
      const flatbuffers::Vector<flatbuffers::Offset<r::Object>>* objects,
      const r::Object* root_object) {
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

  std::string GenerateGetter(const r::Type* type,
                             bool element_type = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GenerateType(const r::Type* type,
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

  std::string RegisterRequires(const r::Field* field,
                               bool use_element = false) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string RegisterRequires(const std::string& local_name,
                               const std::string& requires_name) {
    __builtin_trap() /* STUB: not implemented */;
}

  void EmitCodeBlock(const std::string& code_block, const std::string& name,
                     const std::string& ns,
                     const std::string& declaring_file) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::unordered_set<std::string> keywords_;
  std::map<std::string, std::string> requires_;
  CodeGenOptions options_;

  const r::Object* current_obj_;
  const r::Enum* current_enum_;
  const std::string flatc_version_;
  const BfbsNamer namer_;
};
}  // namespace

std::unique_ptr<CodeGenerator> NewLuaBfbsGenerator(
    const std::string& flatc_version) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
