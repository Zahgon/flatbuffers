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

#ifndef FLATBUFFERS_BFBS_GEN_H_
#define FLATBUFFERS_BFBS_GEN_H_

#include <cstdint>

#include "flatbuffers/code_generator.h"
#include "flatbuffers/reflection_generated.h"

namespace flatbuffers {

namespace {

static void ForAllEnums(
    const flatbuffers::Vector<flatbuffers::Offset<reflection::Enum>>* enums,
    std::function<void(const reflection::Enum*)> func) {
    __builtin_trap() /* STUB: not implemented */;
}

static void ForAllObjects(
    const flatbuffers::Vector<flatbuffers::Offset<reflection::Object>>* objects,
    std::function<void(const reflection::Object*)> func) {
    __builtin_trap() /* STUB: not implemented */;
}

static void ForAllEnumValues(
    const reflection::Enum* enum_def,
    std::function<void(const reflection::EnumVal*)> func) {
    __builtin_trap() /* STUB: not implemented */;
}

static void ForAllDocumentation(
    const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String>>*
        documentation,
    std::function<void(const flatbuffers::String*)> func) {
    __builtin_trap() /* STUB: not implemented */;
}

// Maps the field index into object->fields() to the field's ID (the ith element
// in the return vector).
static std::vector<uint32_t> FieldIdToIndex(const reflection::Object* object) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsStructOrTable(const reflection::BaseType base_type) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsFloatingPoint(const reflection::BaseType base_type) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsBool(const reflection::BaseType base_type) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsSingleByte(const reflection::BaseType base_type) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsVector(const reflection::BaseType base_type) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace

// A concrete base Flatbuffer Generator that specific language generators can
// derive from.
class BaseBfbsGenerator : public CodeGenerator {
 public:
  virtual ~BaseBfbsGenerator() {}
  BaseBfbsGenerator() : schema_(nullptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual Status GenerateFromSchema(const reflection::Schema* schema,
                                    const CodeGenOptions& options) = 0;

  virtual uint64_t SupportedAdvancedFeatures() const = 0;

  // Override of the Generator::GenerateCode method that does the initial
  // deserialization and verification steps.
  Status GenerateCode(const uint8_t* buffer, int64_t length,
                      const CodeGenOptions& options) FLATBUFFERS_OVERRIDE {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  // GetObject returns the underlying object struct of the given type
  // if element_type is true and GetObject is a list of objects then
  // GetObject will correctly return the object struct of the vector's elements
  const reflection::Object* GetObject(const reflection::Type* type,
                                      bool element_type = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // GetEnum returns the underlying enum struct of the given type
  // if element_type is true and GetEnum is a list of enums then
  // GetEnum will correctly return the enum struct of the vector's elements
  const reflection::Enum* GetEnum(const reflection::Type* type,
                                  bool element_type = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Used to get a object that is reference by index. (e.g.
  // reflection::Type::index). Returns nullptr if no object is available.
  const reflection::Object* GetObjectByIndex(int32_t index) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Used to get a enum that is reference by index. (e.g.
  // reflection::Type::index). Returns nullptr if no enum is available.
  const reflection::Enum* GetEnumByIndex(int32_t index) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void ForAllFields(const reflection::Object* object, bool reverse,
                    std::function<void(const reflection::Field*)> func) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool IsTable(const reflection::Type* type, bool use_element = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool IsStruct(const reflection::Type* type, bool use_element = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  const reflection::Schema* schema_;
};

}  // namespace flatbuffers

#endif  // FLATBUFFERS_BFBS_GEN_H_
