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

#ifndef FLATBUFFERS_FLEXBUFFERS_H_
#define FLATBUFFERS_FLEXBUFFERS_H_

#include <algorithm>
#include <map>
// Used to select STL variant.
#include "flatbuffers/base.h"
// We use the basic binary writing functions from the regular FlatBuffers.
#include "flatbuffers/util.h"

#ifdef _MSC_VER
#include <intrin.h>
#endif

#if defined(_MSC_VER)
#pragma warning(push)
#pragma warning(disable : 4127)  // C4127: conditional expression is constant
#endif

namespace flexbuffers {

class Reference;
class Map;

// These are used in the lower 2 bits of a type field to determine the size of
// the elements (and or size field) of the item pointed to (e.g. vector).
enum BitWidth {
  BIT_WIDTH_8 = 0,
  BIT_WIDTH_16 = 1,
  BIT_WIDTH_32 = 2,
  BIT_WIDTH_64 = 3,
};

// These are used as the upper 6 bits of a type field to indicate the actual
// type.
enum Type {
  FBT_NULL = 0,
  FBT_INT = 1,
  FBT_UINT = 2,
  FBT_FLOAT = 3,
  // Types above stored inline, types below (except FBT_BOOL) store an offset.
  FBT_KEY = 4,
  FBT_STRING = 5,
  FBT_INDIRECT_INT = 6,
  FBT_INDIRECT_UINT = 7,
  FBT_INDIRECT_FLOAT = 8,
  FBT_MAP = 9,
  FBT_VECTOR = 10,      // Untyped.
  FBT_VECTOR_INT = 11,  // Typed any size (stores no type table).
  FBT_VECTOR_UINT = 12,
  FBT_VECTOR_FLOAT = 13,
  FBT_VECTOR_KEY = 14,
  // DEPRECATED, use FBT_VECTOR or FBT_VECTOR_KEY instead.
  // Read test.cpp/FlexBuffersDeprecatedTest() for details on why.
  FBT_VECTOR_STRING_DEPRECATED = 15,
  FBT_VECTOR_INT2 = 16,  // Typed tuple (no type table, no size field).
  FBT_VECTOR_UINT2 = 17,
  FBT_VECTOR_FLOAT2 = 18,
  FBT_VECTOR_INT3 = 19,  // Typed triple (no type table, no size field).
  FBT_VECTOR_UINT3 = 20,
  FBT_VECTOR_FLOAT3 = 21,
  FBT_VECTOR_INT4 = 22,  // Typed quad (no type table, no size field).
  FBT_VECTOR_UINT4 = 23,
  FBT_VECTOR_FLOAT4 = 24,
  FBT_BLOB = 25,
  FBT_BOOL = 26,
  FBT_VECTOR_BOOL =
      36,  // To Allow the same type of conversion of type to vector type

  FBT_MAX_TYPE = 37
};

inline bool IsInline(Type t) {
    __builtin_trap() /* STUB: not implemented */;
}

inline bool IsTypedVectorElementType(Type t) {
    __builtin_trap() /* STUB: not implemented */;
}

inline bool IsTypedVector(Type t) {
    __builtin_trap() /* STUB: not implemented */;
}

inline bool IsFixedTypedVector(Type t) {
    __builtin_trap() /* STUB: not implemented */;
}

inline Type ToTypedVector(Type t, size_t fixed_len = 0) {
    __builtin_trap() /* STUB: not implemented */;
}

inline Type ToTypedVectorElementType(Type t) {
    __builtin_trap() /* STUB: not implemented */;
}

inline Type ToFixedTypedVectorElementType(Type t, uint8_t* len) {
    __builtin_trap() /* STUB: not implemented */;
}

// TODO: implement proper support for 8/16bit floats, or decide not to
// support them.
typedef int16_t half;
typedef int8_t quarter;

// TODO: can we do this without conditionals using intrinsics or inline asm
// on some platforms? Given branch prediction the method below should be
// decently quick, but it is the most frequently executed function.
// We could do an (unaligned) 64-bit read if we ifdef out the platforms for
// which that doesn't work (or where we'd read into un-owned memory).
template <typename R, typename T1, typename T2, typename T4, typename T8>
R ReadSizedScalar(const uint8_t* data, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

inline int64_t ReadInt64(const uint8_t* data, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

inline uint64_t ReadUInt64(const uint8_t* data, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

inline double ReadDouble(const uint8_t* data, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

inline const uint8_t* Indirect(const uint8_t* offset, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
const uint8_t* Indirect(const uint8_t* offset) {
    __builtin_trap() /* STUB: not implemented */;
}

inline BitWidth WidthU(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

inline BitWidth WidthI(int64_t i) {
    __builtin_trap() /* STUB: not implemented */;
}

inline BitWidth WidthF(double f) {
    __builtin_trap() /* STUB: not implemented */;
}

// Base class of all types below.
// Points into the data buffer and allows access to one type.
class Object {
 public:
  Object(const uint8_t* data, uint8_t byte_width)
      : data_(data), byte_width_(byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  const uint8_t* data_;
  uint8_t byte_width_;
};

// Object that has a size, obtained either from size prefix, or elsewhere.
class Sized : public Object {
 public:
  // Size prefix.
  Sized(const uint8_t* data, uint8_t byte_width)
      : Object(data, byte_width), size_(read_size()) {
    __builtin_trap() /* STUB: not implemented */;
}
  // Manual size.
  Sized(const uint8_t* data, uint8_t byte_width, size_t sz)
      : Object(data, byte_width), size_(sz) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t size() const {
    __builtin_trap() /* STUB: not implemented */;
}
  // Access size stored in `byte_width_` bytes before data_ pointer.
  size_t read_size() const {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  size_t size_;
};

class String : public Sized {
 public:
  // Size prefix.
  String(const uint8_t* data, uint8_t byte_width) : Sized(data, byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}
  // Manual size.
  String(const uint8_t* data, uint8_t byte_width, size_t sz)
      : Sized(data, byte_width, sz) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t length() const {
    __builtin_trap() /* STUB: not implemented */;
}
  const char* c_str() const {
    __builtin_trap() /* STUB: not implemented */;
}
  std::string str() const {
    __builtin_trap() /* STUB: not implemented */;
}

  static String EmptyString() {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsTheEmptyString() const {
    __builtin_trap() /* STUB: not implemented */;
}
};

class Blob : public Sized {
 public:
  Blob(const uint8_t* data_buf, uint8_t byte_width)
      : Sized(data_buf, byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  static Blob EmptyBlob() {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsTheEmptyBlob() const {
    __builtin_trap() /* STUB: not implemented */;
}
  const uint8_t* data() const {
    __builtin_trap() /* STUB: not implemented */;
}
};

class Vector : public Sized {
 public:
  Vector(const uint8_t* data, uint8_t byte_width) : Sized(data, byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  Reference operator[](size_t i) const;

  static Vector EmptyVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsTheEmptyVector() const {
    __builtin_trap() /* STUB: not implemented */;
}
};

class TypedVector : public Sized {
 public:
  TypedVector(const uint8_t* data, uint8_t byte_width, Type element_type)
      : Sized(data, byte_width), type_(element_type) {
    __builtin_trap() /* STUB: not implemented */;
}

  Reference operator[](size_t i) const;

  static TypedVector EmptyTypedVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsTheEmptyVector() const {
    __builtin_trap() /* STUB: not implemented */;
}

  Type ElementType() {
    __builtin_trap() /* STUB: not implemented */;
}

  friend Reference;

 private:
  Type type_;

  friend Map;
};

class FixedTypedVector : public Object {
 public:
  FixedTypedVector(const uint8_t* data, uint8_t byte_width, Type element_type,
                   uint8_t len)
      : Object(data, byte_width), type_(element_type), len_(len) {
    __builtin_trap() /* STUB: not implemented */;
}

  Reference operator[](size_t i) const;

  static FixedTypedVector EmptyFixedTypedVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsTheEmptyFixedTypedVector() const {
    __builtin_trap() /* STUB: not implemented */;
}

  Type ElementType() const {
    __builtin_trap() /* STUB: not implemented */;
}
  uint8_t size() const {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  Type type_;
  uint8_t len_;
};

class Map : public Vector {
 public:
  Map(const uint8_t* data, uint8_t byte_width) : Vector(data, byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  Reference operator[](const char* key) const;
  Reference operator[](const std::string& key) const;

  Vector Values() const {
    __builtin_trap() /* STUB: not implemented */;
}

  TypedVector Keys() const {
    __builtin_trap() /* STUB: not implemented */;
}

  static Map EmptyMap() {
    __builtin_trap() /* STUB: not implemented */;
}

  bool IsTheEmptyMap() const {
    __builtin_trap() /* STUB: not implemented */;
}
};

inline void IndentString(std::string& s, int indent,
                         const char* indent_string) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
void AppendToString(std::string& s, T&& v, bool keys_quoted, bool indented,
                    int cur_indent, const char* indent_string,
                    bool natural_utf8) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
void AppendToString(std::string& s, T&& v, bool keys_quoted) {
    __builtin_trap() /* STUB: not implemented */;
}

class Reference {
 public:
  Reference()
      : data_(nullptr), parent_width_(0), byte_width_(0), type_(FBT_NULL) {
    __builtin_trap() /* STUB: not implemented */;
}

  Reference(const uint8_t* data, uint8_t parent_width, uint8_t byte_width,
            Type type)
      : data_(data),
        parent_width_(parent_width),
        byte_width_(byte_width),
        type_(type) {
    __builtin_trap() /* STUB: not implemented */;
}

  Reference(const uint8_t* data, uint8_t parent_width, uint8_t packed_type)
      : data_(data),
        parent_width_(parent_width),
        byte_width_(static_cast<uint8_t>(1 << (packed_type & 3))),
        type_(static_cast<Type>(packed_type >> 2)) {
    __builtin_trap() /* STUB: not implemented */;
}

  Type GetType() const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool IsNull() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsBool() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsInt() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsUInt() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsIntOrUint() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsFloat() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsNumeric() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsString() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsKey() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsVector() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsUntypedVector() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsTypedVector() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsFixedTypedVector() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsAnyVector() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsMap() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool IsBlob() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool AsBool() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Reads any type as a int64_t. Never fails, does most sensible conversion.
  // Truncates floats, strings are attempted to be parsed for a number,
  // vectors/maps return their size. Returns 0 if all else fails.
  int64_t AsInt64() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // TODO: could specialize these to not use AsInt64() if that saves
  // extension ops in generated code, and use a faster op than ReadInt64.
  int32_t AsInt32() const {
    __builtin_trap() /* STUB: not implemented */;
}
  int16_t AsInt16() const {
    __builtin_trap() /* STUB: not implemented */;
}
  int8_t AsInt8() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint64_t AsUInt64() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint32_t AsUInt32() const {
    __builtin_trap() /* STUB: not implemented */;
}
  uint16_t AsUInt16() const {
    __builtin_trap() /* STUB: not implemented */;
}
  uint8_t AsUInt8() const {
    __builtin_trap() /* STUB: not implemented */;
}

  double AsDouble() const {
    __builtin_trap() /* STUB: not implemented */;
}

  float AsFloat() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const char* AsKey() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This function returns the empty string if you try to read something that
  // is not a string or key.
  String AsString() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Unlike AsString(), this will convert any type to a std::string.
  std::string ToString() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Convert any type to a JSON-like string. strings_quoted determines if
  // string values at the top level receive "" quotes (inside other values
  // they always do). keys_quoted determines if keys are quoted, at any level.
  void ToString(bool strings_quoted, bool keys_quoted, std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This version additionally allow you to specify if you want indentation.
  void ToString(bool strings_quoted, bool keys_quoted, std::string& s,
                bool indented, int cur_indent, const char* indent_string,
                bool natural_utf8 = false) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This function returns the empty blob if you try to read a not-blob.
  // Strings can be viewed as blobs too.
  Blob AsBlob() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This function returns the empty vector if you try to read a not-vector.
  // Maps can be viewed as vectors too.
  Vector AsVector() const {
    __builtin_trap() /* STUB: not implemented */;
}

  TypedVector AsTypedVector() const {
    __builtin_trap() /* STUB: not implemented */;
}

  FixedTypedVector AsFixedTypedVector() const {
    __builtin_trap() /* STUB: not implemented */;
}

  Map AsMap() const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  T As() const;

  // Experimental: Mutation functions.
  // These allow scalars in an already created buffer to be updated in-place.
  // Since by default scalars are stored in the smallest possible space,
  // the new value may not fit, in which case these functions return false.
  // To avoid this, you can construct the values you intend to mutate using
  // Builder::ForceMinimumBitWidth.
  bool MutateInt(int64_t i) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool MutateBool(bool b) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool MutateUInt(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool MutateFloat(float f) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool MutateFloat(double d) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool MutateString(const char* str, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
  bool MutateString(const char* str) {
    __builtin_trap() /* STUB: not implemented */;
}
  bool MutateString(const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  const uint8_t* Indirect() const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  bool Mutate(const uint8_t* dest, T t, size_t byte_width,
              BitWidth value_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  bool MutateF(const uint8_t* dest, T t, size_t byte_width,
               BitWidth value_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  friend class Verifier;

  const uint8_t* data_;
  uint8_t parent_width_;
  uint8_t byte_width_;
  Type type_;
};

// Template specialization for As().
template <>
inline bool Reference::As<bool>() const {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline int8_t Reference::As<int8_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline int16_t Reference::As<int16_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline int32_t Reference::As<int32_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline int64_t Reference::As<int64_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline uint8_t Reference::As<uint8_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline uint16_t Reference::As<uint16_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline uint32_t Reference::As<uint32_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline uint64_t Reference::As<uint64_t>() const {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline double Reference::As<double>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline float Reference::As<float>() const {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline String Reference::As<String>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline std::string Reference::As<std::string>() const {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline Blob Reference::As<Blob>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline Vector Reference::As<Vector>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline TypedVector Reference::As<TypedVector>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline FixedTypedVector Reference::As<FixedTypedVector>() const {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline Map Reference::As<Map>() const {
    __builtin_trap() /* STUB: not implemented */;
}

inline uint8_t PackedType(BitWidth bit_width, Type type) {
    __builtin_trap() /* STUB: not implemented */;
}

inline uint8_t NullPackedType() {
    __builtin_trap() /* STUB: not implemented */;
}

// Vector accessors.
// Note: if you try to access outside of bounds, you get a Null value back
// instead. Normally this would be an assert, but since this is "dynamically
// typed" data, you may not want that (someone sends you a 2d vector and you
// wanted 3d).
// The Null converts seamlessly into a default value for any other type.
// TODO(wvo): Could introduce an #ifdef that makes this into an assert?
inline Reference Vector::operator[](size_t i) const {
    __builtin_trap() /* STUB: not implemented */;
}

inline Reference TypedVector::operator[](size_t i) const {
    __builtin_trap() /* STUB: not implemented */;
}

inline Reference FixedTypedVector::operator[](size_t i) const {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
int KeyCompare(const void* key, const void* elem) {
    __builtin_trap() /* STUB: not implemented */;
}

inline Reference Map::operator[](const char* key) const {
    __builtin_trap() /* STUB: not implemented */;
}

inline Reference Map::operator[](const std::string& key) const {
    __builtin_trap() /* STUB: not implemented */;
}

inline Reference GetRoot(const uint8_t* buffer, size_t size) {
    __builtin_trap() /* STUB: not implemented */;
}

inline Reference GetRoot(const std::vector<uint8_t>& buffer) {
    __builtin_trap() /* STUB: not implemented */;
}

// Flags that configure how the Builder behaves.
// The "Share" flags determine if the Builder automatically tries to pool
// this type. Pooling can reduce the size of serialized data if there are
// multiple maps of the same kind, at the expense of slightly slower
// serialization (the cost of lookups) and more memory use (std::set).
// By default this is on for keys, but off for strings.
// Turn keys off if you have e.g. only one map.
// Turn strings on if you expect many non-unique string values.
// Additionally, sharing key vectors can save space if you have maps with
// identical field populations.
enum BuilderFlag {
  BUILDER_FLAG_NONE = 0,
  BUILDER_FLAG_SHARE_KEYS = 1,
  BUILDER_FLAG_SHARE_STRINGS = 2,
  BUILDER_FLAG_SHARE_KEYS_AND_STRINGS = 3,
  BUILDER_FLAG_SHARE_KEY_VECTORS = 4,
  BUILDER_FLAG_SHARE_ALL = 7,
};

class Builder FLATBUFFERS_FINAL_CLASS {
 public:
  Builder(size_t initial_size = 256,
          BuilderFlag flags = BUILDER_FLAG_SHARE_KEYS)
      : buf_(initial_size),
        finished_(false),
        has_duplicate_keys_(false),
        flags_(flags),
        force_min_bit_width_(BIT_WIDTH_8),
        key_pool(KeyOffsetCompare(buf_)),
        string_pool(StringOffsetCompare(buf_)) {
    __builtin_trap() /* STUB: not implemented */;
}

#ifdef FLATBUFFERS_DEFAULT_DECLARATION
  Builder(Builder&&) = default;
  Builder& operator=(Builder&&) = default;
#endif

  /// @brief Get the serialized buffer (after you call `Finish()`).
  /// @return Returns a vector owned by this class.
  const std::vector<uint8_t>& GetBuffer() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Size of the buffer. Does not include unfinished values.
  size_t GetSize() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Reset all state so we can re-use the buffer.
  void Clear() {
    __builtin_trap() /* STUB: not implemented */;
}

  // All value constructing functions below have two versions: one that
  // takes a key (for placement inside a map) and one that doesn't (for inside
  // vectors and elsewhere).

  void Null() {
    __builtin_trap() /* STUB: not implemented */;
}
  void Null(const char* key) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Int(int64_t i) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Int(const char* key, int64_t i) {
    __builtin_trap() /* STUB: not implemented */;
}

  void UInt(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}
  void UInt(const char* key, uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Float(float f) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Float(const char* key, float f) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Double(double f) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Double(const char* key, double d) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Bool(bool b) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Bool(const char* key, bool b) {
    __builtin_trap() /* STUB: not implemented */;
}

  void IndirectInt(int64_t i) {
    __builtin_trap() /* STUB: not implemented */;
}
  void IndirectInt(const char* key, int64_t i) {
    __builtin_trap() /* STUB: not implemented */;
}

  void IndirectUInt(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}
  void IndirectUInt(const char* key, uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

  void IndirectFloat(float f) {
    __builtin_trap() /* STUB: not implemented */;
}
  void IndirectFloat(const char* key, float f) {
    __builtin_trap() /* STUB: not implemented */;
}

  void IndirectDouble(double f) {
    __builtin_trap() /* STUB: not implemented */;
}
  void IndirectDouble(const char* key, double d) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t Key(const char* str, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t Key(const char* str) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t Key(const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t String(const char* str, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t String(const char* str) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t String(const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}
  void String(const flexbuffers::String& str) {
    __builtin_trap() /* STUB: not implemented */;
}

  void String(const char* key, const char* str) {
    __builtin_trap() /* STUB: not implemented */;
}
  void String(const char* key, const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}
  void String(const char* key, const flexbuffers::String& str) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t AlignedBlob(const void* data, size_t len, BitWidth alignment) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t AlignedBlob(const std::vector<uint8_t>& v, BitWidth alignment) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t Blob(const void* data, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t Blob(const std::vector<uint8_t>& v) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Blob(const char* key, const void* data, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Blob(const char* key, const std::vector<uint8_t>& v) {
    __builtin_trap() /* STUB: not implemented */;
}

  // TODO(wvo): support all the FlexBuffer types (like flexbuffers::String),
  // e.g. Vector etc. Also in overloaded versions.
  // Also some FlatBuffers types?

  size_t StartVector() {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t StartVector(const char* key) {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t StartMap() {
    __builtin_trap() /* STUB: not implemented */;
}
  size_t StartMap(const char* key) {
    __builtin_trap() /* STUB: not implemented */;
}

  // TODO(wvo): allow this to specify an alignment greater than the natural
  // alignment.
  size_t EndVector(size_t start, bool typed, bool fixed) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t EndMap(size_t start) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Call this after EndMap to see if the map had any duplicate keys.
  // Any map with such keys won't be able to retrieve all values.
  bool HasDuplicateKeys() const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename F>
  size_t Vector(F f) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F, typename T>
  size_t Vector(F f, T& state) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F>
  size_t Vector(const char* key, F f) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F, typename T>
  size_t Vector(const char* key, F f, T& state) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void Vector(const T* elems, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename T>
  void Vector(const char* key, const T* elems, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename T>
  void Vector(const std::vector<T>& vec) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename F>
  size_t TypedVector(F f) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F, typename T>
  size_t TypedVector(F f, T& state) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F>
  size_t TypedVector(const char* key, F f) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F, typename T>
  size_t TypedVector(const char* key, F f, T& state) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  size_t FixedTypedVector(const T* elems, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  size_t FixedTypedVector(const char* key, const T* elems, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename F>
  size_t Map(F f) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F, typename T>
  size_t Map(F f, T& state) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F>
  size_t Map(const char* key, F f) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename F, typename T>
  size_t Map(const char* key, F f, T& state) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename T>
  void Map(const std::map<std::string, T>& map) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t MapElementCount(size_t start) {
    __builtin_trap() /* STUB: not implemented */;
}

  // If you wish to share a value explicitly (a value not shared automatically
  // through one of the BUILDER_FLAG_SHARE_* flags) you can do so with these
  // functions. Or if you wish to turn those flags off for performance reasons
  // and still do some explicit sharing. For example:
  // builder.IndirectDouble(M_PI);
  // auto id = builder.LastValue();  // Remember where we stored it.
  // .. more code goes here ..
  // builder.ReuseValue(id);  // Refers to same double by offset.
  // LastValue works regardless of whether the value has a key or not.
  // Works on any data type.
  struct Value;
  Value LastValue() {
    __builtin_trap() /* STUB: not implemented */;
}
  void ReuseValue(Value v) {
    __builtin_trap() /* STUB: not implemented */;
}
  void ReuseValue(const char* key, Value v) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Undo the last element serialized. Call once for a value and once for a
  // key.
  void Undo() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Overloaded Add that tries to call the correct function above.
  void Add(int8_t i) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(int16_t i) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(int32_t i) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(int64_t i) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(uint8_t u) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(uint16_t u) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(uint32_t u) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(float f) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(double d) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(bool b) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(const char* str) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}
  void Add(const flexbuffers::String& str) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void Add(const std::vector<T>& vec) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void Add(const char* key, const T& t) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void Add(const std::map<std::string, T>& map) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void operator+=(const T& t) {
    __builtin_trap() /* STUB: not implemented */;
}

  // This function is useful in combination with the Mutate* functions above.
  // It forces elements of vectors and maps to have a minimum size, such that
  // they can later be updated without failing.
  // Call with no arguments to reset.
  void ForceMinimumBitWidth(BitWidth bw = BIT_WIDTH_8) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Finish() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  void Finished() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Align to prepare for writing a scalar with a certain size.
  uint8_t Align(BitWidth alignment) {
    __builtin_trap() /* STUB: not implemented */;
}

  void WriteBytes(const void* val, size_t size) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void Write(T val, size_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  void WriteDouble(double f, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  void WriteOffset(uint64_t o, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void PushIndirect(T val, Type type, BitWidth bit_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  static BitWidth WidthB(size_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  static Type GetScalarType() {
    __builtin_trap() /* STUB: not implemented */;
}

 public:
  // This was really intended to be private, except for LastValue/ReuseValue.
  struct Value {
    union {
      int64_t i_;
      uint64_t u_;
      double f_;
    };

    Type type_;

    // For scalars: of itself, for vector: of its elements, for string: length.
    BitWidth min_bit_width_;

    Value() : i_(0), type_(FBT_NULL), min_bit_width_(BIT_WIDTH_8) {
    __builtin_trap() /* STUB: not implemented */;
}

    Value(bool b)
        : u_(static_cast<uint64_t>(b)),
          type_(FBT_BOOL),
          min_bit_width_(BIT_WIDTH_8) {
    __builtin_trap() /* STUB: not implemented */;
}

    Value(int64_t i, Type t, BitWidth bw)
        : i_(i), type_(t), min_bit_width_(bw) {
    __builtin_trap() /* STUB: not implemented */;
}
    Value(uint64_t u, Type t, BitWidth bw)
        : u_(u), type_(t), min_bit_width_(bw) {
    __builtin_trap() /* STUB: not implemented */;
}

    Value(float f)
        : f_(static_cast<double>(f)),
          type_(FBT_FLOAT),
          min_bit_width_(BIT_WIDTH_32) {
    __builtin_trap() /* STUB: not implemented */;
}
    Value(double f) : f_(f), type_(FBT_FLOAT), min_bit_width_(WidthF(f)) {
    __builtin_trap() /* STUB: not implemented */;
}

    uint8_t StoredPackedType(BitWidth parent_bit_width_ = BIT_WIDTH_8) const {
    __builtin_trap() /* STUB: not implemented */;
}

    BitWidth ElemWidth(size_t buf_size, size_t elem_index) const {
    __builtin_trap() /* STUB: not implemented */;
}

    BitWidth StoredWidth(BitWidth parent_bit_width_ = BIT_WIDTH_8) const {
    __builtin_trap() /* STUB: not implemented */;
}
  };

 private:
  void WriteAny(const Value& val, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t CreateBlob(const void* data, size_t len, size_t trailing, Type type) {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t CreateAlignedBlob(const void* data, size_t len, size_t trailing,
                           Type type, BitWidth alignment) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  size_t ScalarVector(const T* elems, size_t len, bool fixed) {
    __builtin_trap() /* STUB: not implemented */;
}

  Value CreateVector(size_t start, size_t vec_len, size_t step, bool typed,
                     bool fixed, const Value* keys = nullptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  // You shouldn't really be copying instances of this class.
  Builder(const Builder&);
  Builder& operator=(const Builder&);

  std::vector<uint8_t> buf_;
  std::vector<Value> stack_;

  bool finished_;
  bool has_duplicate_keys_;

  BuilderFlag flags_;

  BitWidth force_min_bit_width_;

  struct KeyOffsetCompare {
    explicit KeyOffsetCompare(const std::vector<uint8_t>& buf) : buf_(&buf) {
    __builtin_trap() /* STUB: not implemented */;
}
    bool operator()(size_t a, size_t b) const {
    __builtin_trap() /* STUB: not implemented */;
}
    const std::vector<uint8_t>* buf_;
  };

  typedef std::pair<size_t, size_t> StringOffset;
  struct StringOffsetCompare {
    explicit StringOffsetCompare(const std::vector<uint8_t>& buf)
        : buf_(&buf) {
    __builtin_trap() /* STUB: not implemented */;
}
    bool operator()(const StringOffset& a, const StringOffset& b) const {
    __builtin_trap() /* STUB: not implemented */;
}
    const std::vector<uint8_t>* buf_;
  };

  typedef std::set<size_t, KeyOffsetCompare> KeyOffsetMap;
  typedef std::set<StringOffset, StringOffsetCompare> StringOffsetMap;

  KeyOffsetMap key_pool;
  StringOffsetMap string_pool;

  friend class Verifier;
};

// Helper class to verify the integrity of a FlexBuffer
class Verifier FLATBUFFERS_FINAL_CLASS {
 public:
  Verifier(const uint8_t* buf, size_t buf_len,
           // Supplying this vector likely results in faster verification
           // of larger buffers with many shared keys/strings, but
           // comes at the cost of using additional memory the same size of
           // the buffer being verified, so it is by default off.
           std::vector<uint8_t>* reuse_tracker = nullptr,
           bool _check_alignment = true, size_t max_depth = 64)
      : buf_(buf),
        size_(buf_len),
        depth_(0),
        max_depth_(max_depth),
        num_vectors_(0),
        max_vectors_(buf_len),
        check_alignment_(_check_alignment),
        reuse_tracker_(reuse_tracker) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  // Central location where any verification failures register.
  bool Check(bool ok) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify any range within the buffer.
  bool VerifyFrom(size_t elem, size_t elem_len) const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool VerifyBefore(size_t elem, size_t elem_len) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyFromPointer(const uint8_t* p, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
  bool VerifyBeforePointer(const uint8_t* p, size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyByteWidth(size_t width) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyType(int type) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyOffset(uint64_t off, const uint8_t* p) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyAlignment(const uint8_t* p, size_t size) const {
    __builtin_trap() /* STUB: not implemented */;
}

// Macro, since we want to escape from parent function & use lazy args.
#define FLEX_CHECK_VERIFIED(P, PACKED_TYPE)                     \
  if (reuse_tracker_) {                                         \
    auto packed_type = PACKED_TYPE;                             \
    auto existing = (*reuse_tracker_)[P - buf_];                \
    if (existing == packed_type) return true;                   \
    /* Fail verification if already set with different type! */ \
    if (!Check(existing == 0)) return false;                    \
    (*reuse_tracker_)[P - buf_] = packed_type;                  \
  }

  bool VerifyVector(Reference r, const uint8_t* p, Type elem_type) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyKeys(const uint8_t* p, uint8_t byte_width) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyKey(const uint8_t* p) {
    __builtin_trap() /* STUB: not implemented */;
}

#undef FLEX_CHECK_VERIFIED

  bool VerifyTerminator(const String& s) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyRef(Reference r) {
    __builtin_trap() /* STUB: not implemented */;
}

 public:
  bool VerifyBuffer() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  const uint8_t* buf_;
  size_t size_;
  size_t depth_;
  const size_t max_depth_;
  size_t num_vectors_;
  const size_t max_vectors_;
  bool check_alignment_;
  std::vector<uint8_t>* reuse_tracker_;
};

// Utility function that constructs the Verifier for you, see above for
// parameters.
inline bool VerifyBuffer(const uint8_t* buf, size_t buf_len,
                         std::vector<uint8_t>* reuse_tracker = nullptr) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flexbuffers

#if defined(_MSC_VER)
#pragma warning(pop)
#endif

#endif  // FLATBUFFERS_FLEXBUFFERS_H_
