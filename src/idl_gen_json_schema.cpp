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

#include "idl_gen_json_schema.h"

#include <algorithm>
#include <iostream>
#include <limits>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"

namespace flatbuffers {

namespace jsons {

namespace {

template <class T>
static std::string GenFullName(const T* enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

template <class T>
static std::string GenTypeRef(const T* enum_def) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenType(const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenType(BaseType type) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenBaseType(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenArrayType(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenType(const Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace

class JsonSchemaGenerator : public BaseGenerator {
 private:
  std::string code_;

 public:
  JsonSchemaGenerator(const Parser& parser, const std::string& path,
                      const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "", "", "json") {
    __builtin_trap() /* STUB: not implemented */;
}

  explicit JsonSchemaGenerator(const BaseGenerator& base_generator)
      : BaseGenerator(base_generator) {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string GeneratedFileName(const std::string& path,
                                const std::string& file_name,
                                const IDLOptions& options /* unused */) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // If indentation is less than 0, that indicates we don't want any newlines
  // either.
  std::string NewLine() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string Indent(int indent) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string PrepareDescription(
      const std::vector<std::string>& comment_lines) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

  bool save() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const std::string getJson() {
    __builtin_trap() /* STUB: not implemented */;
}
};
}  // namespace jsons

static bool GenerateJsonSchema(const Parser& parser, const std::string& path,
                               const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

class JsonSchemaCodeGenerator : public CodeGenerator {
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

std::unique_ptr<CodeGenerator> NewJsonSchemaCodeGenerator() {
    __builtin_trap() /* STUB: not implemented */;
}
}  // namespace flatbuffers
