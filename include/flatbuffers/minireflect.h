#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2017 Google Inc. All rights reserved.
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

#ifndef FLATBUFFERS_MINIREFLECT_H_
#define FLATBUFFERS_MINIREFLECT_H_

#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/util.h"

namespace flatbuffers {

// Utilities that can be used with the "mini reflection" tables present
// in generated code with --reflect-types (only types) or --reflect-names
// (also names).
// This allows basic reflection functionality such as pretty-printing
// that does not require the use of the schema parser or loading of binary
// schema files at runtime (reflection.h).

// For any of the functions below that take `const TypeTable *`, you pass
// `FooTypeTable()` if the type of the root is `Foo`.

// First, a generic iterator that can be used by multiple algorithms.

struct IterationVisitor {
  // These mark the scope of a table or struct.
  virtual void StartSequence() {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void EndSequence() {
    __builtin_trap() /* STUB: not implemented */;
}
  // Called for each field regardless of whether it is present or not.
  // If not present, val == nullptr. set_idx is the index of all set fields.
  virtual void Field(size_t /*field_idx*/, size_t /*set_idx*/,
                     ElementaryType /*type*/, bool /*is_vector*/,
                     const TypeTable* /*type_table*/, const char* /*name*/,
                     const uint8_t* /*val*/) {
    __builtin_trap() /* STUB: not implemented */;
}
  // Called for a value that is actually present, after a field, or as part
  // of a vector.
  virtual void UType(uint8_t, const char*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Bool(bool) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Char(int8_t, const char*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void UChar(uint8_t, const char*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Short(int16_t, const char*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void UShort(uint16_t, const char*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Int(int32_t, const char*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void UInt(uint32_t, const char*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Long(int64_t) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void ULong(uint64_t) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Float(float) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Double(double) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void String(const String*) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Unknown(const uint8_t*) {
    __builtin_trap() /* STUB: not implemented */;
}  // From a future version.
  // These mark the scope of a vector.
  virtual void StartVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void EndVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual void Element(size_t /*i*/, ElementaryType /*type*/,
                       const TypeTable* /*type_table*/,
                       const uint8_t* /*val*/) {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual ~IterationVisitor() {}
};

inline size_t InlineSize(ElementaryType type, const TypeTable* type_table) {
    __builtin_trap() /* STUB: not implemented */;
}

inline int64_t LookupEnum(int64_t enum_val, const int64_t* values,
                          size_t num_values) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
const char* EnumName(T tval, const TypeTable* type_table) {
    __builtin_trap() /* STUB: not implemented */;
}

void IterateObject(const uint8_t* obj, const TypeTable* type_table,
                   IterationVisitor* visitor);

inline void IterateValue(ElementaryType type, const uint8_t* val,
                         const TypeTable* type_table, const uint8_t* prev_val,
                         soffset_t vector_index, IterationVisitor* visitor) {
    __builtin_trap() /* STUB: not implemented */;
}

inline void IterateObject(const uint8_t* obj, const TypeTable* type_table,
                          IterationVisitor* visitor) {
    __builtin_trap() /* STUB: not implemented */;
}

inline void IterateFlatBuffer(const uint8_t* buffer,
                              const TypeTable* type_table,
                              IterationVisitor* callback) {
    __builtin_trap() /* STUB: not implemented */;
}

// Outputting a Flatbuffer to a string. Tries to conform as close to JSON /
// the output generated by idl_gen_text.cpp.

struct ToStringVisitor : public IterationVisitor {
  std::string s;
  std::string d;
  bool q;
  std::string in;
  size_t indent_level;
  bool vector_delimited;
  ToStringVisitor(std::string delimiter, bool quotes, std::string indent,
                  bool vdelimited = true)
      : d(delimiter),
        q(quotes),
        in(indent),
        indent_level(0),
        vector_delimited(vdelimited) {
    __builtin_trap() /* STUB: not implemented */;
}
  ToStringVisitor(std::string delimiter)
      : d(delimiter),
        q(false),
        in(""),
        indent_level(0),
        vector_delimited(true) {
    __builtin_trap() /* STUB: not implemented */;
}

  void append_indent() {
    __builtin_trap() /* STUB: not implemented */;
}

  void StartSequence() {
    __builtin_trap() /* STUB: not implemented */;
}
  void EndSequence() {
    __builtin_trap() /* STUB: not implemented */;
}
  void Field(size_t /*field_idx*/, size_t set_idx, ElementaryType /*type*/,
             bool /*is_vector*/, const TypeTable* /*type_table*/,
             const char* name, const uint8_t* val) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename T>
  void Named(T x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void UType(uint8_t x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Bool(bool x) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Char(int8_t x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void UChar(uint8_t x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Short(int16_t x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void UShort(uint16_t x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Int(int32_t x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void UInt(uint32_t x, const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Long(int64_t x) {
    __builtin_trap() /* STUB: not implemented */;
}
  void ULong(uint64_t x) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Float(float x) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Double(double x) {
    __builtin_trap() /* STUB: not implemented */;
}
  void String(const struct String* str) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Unknown(const uint8_t*) {
    __builtin_trap() /* STUB: not implemented */;
}
  void StartVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  void EndVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  void Element(size_t i, ElementaryType /*type*/,
               const TypeTable* /*type_table*/, const uint8_t* /*val*/) {
    __builtin_trap() /* STUB: not implemented */;
}
};

inline std::string FlatBufferToString(const uint8_t* buffer,
                                      const TypeTable* type_table,
                                      bool multi_line = false,
                                      bool vector_delimited = true,
                                      const std::string& indent = "",
                                      bool quotes = false) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers

#endif  // FLATBUFFERS_MINIREFLECT_H_
