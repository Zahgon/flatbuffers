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

#ifndef FLATBUFFERS_VECTOR_H_
#define FLATBUFFERS_VECTOR_H_

#include "flatbuffers/base.h"
#include "flatbuffers/buffer.h"
#include "flatbuffers/stl_emulation.h"

namespace flatbuffers {

struct String;

// An STL compatible iterator implementation for Vector below, effectively
// calling Get() for every element.
template <typename T, typename IT, typename Data = uint8_t*,
          typename SizeT = uoffset_t>
struct VectorIterator {
  typedef std::random_access_iterator_tag iterator_category;
  typedef IT value_type;
  typedef ptrdiff_t difference_type;
  typedef IT* pointer;
  typedef IT& reference;

  static const SizeT element_stride = IndirectHelper<T>::element_stride;

  VectorIterator(Data data, SizeT i) : data_(data + element_stride * i) {
    __builtin_trap() /* STUB: not implemented */;
}
  VectorIterator(const VectorIterator& other) : data_(other.data_) {
    __builtin_trap() /* STUB: not implemented */;
}
  VectorIterator() : data_(nullptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator& operator=(const VectorIterator& other) {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator& operator=(VectorIterator&& other) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool operator==(const VectorIterator& other) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool operator!=(const VectorIterator& other) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool operator<(const VectorIterator& other) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool operator>(const VectorIterator& other) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool operator<=(const VectorIterator& other) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool operator>=(const VectorIterator& other) const {
    __builtin_trap() /* STUB: not implemented */;
}

  difference_type operator-(const VectorIterator& other) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Note: return type is incompatible with the standard
  // `reference operator*()`.
  IT operator*() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Note: return type is incompatible with the standard
  // `pointer operator->()`.
  IT operator->() const {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator& operator++() {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator operator++(int) {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator operator+(const SizeT& offset) const {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator& operator+=(const SizeT& offset) {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator& operator--() {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator operator--(int) {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator operator-(const SizeT& offset) const {
    __builtin_trap() /* STUB: not implemented */;
}

  VectorIterator& operator-=(const SizeT& offset) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  Data data_;
};

template <typename T, typename IT, typename SizeT = uoffset_t>
using VectorConstIterator = VectorIterator<T, IT, const uint8_t*, SizeT>;

template <typename Iterator>
struct VectorReverseIterator : public std::reverse_iterator<Iterator> {
  explicit VectorReverseIterator(Iterator iter)
      : std::reverse_iterator<Iterator>(iter) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Note: return type is incompatible with the standard
  // `reference operator*()`.
  typename Iterator::value_type operator*() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Note: return type is incompatible with the standard
  // `pointer operator->()`.
  typename Iterator::value_type operator->() const {
    __builtin_trap() /* STUB: not implemented */;
}
};

// This is used as a helper type for accessing vectors.
// Vector::data() assumes the vector elements start after the length field.
template <typename T, typename SizeT = uoffset_t>
class Vector {
 public:
  typedef VectorIterator<T, typename IndirectHelper<T>::mutable_return_type,
                         uint8_t*, SizeT>
      iterator;
  typedef VectorConstIterator<T, typename IndirectHelper<T>::return_type, SizeT>
      const_iterator;
  typedef VectorReverseIterator<iterator> reverse_iterator;
  typedef VectorReverseIterator<const_iterator> const_reverse_iterator;

  typedef typename flatbuffers::bool_constant<flatbuffers::is_scalar<T>::value>
      scalar_tag;

  static FLATBUFFERS_CONSTEXPR bool is_span_observable =
      scalar_tag::value && !std::is_pointer<T>::value &&
      (FLATBUFFERS_LITTLEENDIAN || sizeof(T) == 1);

  SizeT size() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns true if the vector is empty.
  //
  // This just provides another standardized method that is expected of vectors.
  bool empty() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Deprecated: use size(). Here for backwards compatibility.
  FLATBUFFERS_ATTRIBUTE([[deprecated("use size() instead")]])
  SizeT Length() const {
    __builtin_trap() /* STUB: not implemented */;
}

  typedef SizeT size_type;
  typedef typename IndirectHelper<T>::return_type return_type;
  typedef typename IndirectHelper<T>::mutable_return_type mutable_return_type;
  typedef return_type value_type;

  return_type Get(SizeT i) const {
    __builtin_trap() /* STUB: not implemented */;
}

  return_type operator[](SizeT i) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // If this is a Vector of enums, T will be its storage type, not the enum
  // type. This function makes it convenient to retrieve value with enum
  // type E.
  template <typename E>
  E GetEnum(SizeT i) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // If this a vector of unions, this does the cast for you. There's no check
  // to make sure this is the right type!
  template <typename U>
  const U* GetAs(SizeT i) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // If this a vector of unions, this does the cast for you. There's no check
  // to make sure this is actually a string!
  const String* GetAsString(SizeT i) const {
    __builtin_trap() /* STUB: not implemented */;
}

  const void* GetStructFromOffset(size_t o) const {
    __builtin_trap() /* STUB: not implemented */;
}

  iterator begin() {
    __builtin_trap() /* STUB: not implemented */;
}
  const_iterator begin() const {
    __builtin_trap() /* STUB: not implemented */;
}

  iterator end() {
    __builtin_trap() /* STUB: not implemented */;
}
  const_iterator end() const {
    __builtin_trap() /* STUB: not implemented */;
}

  reverse_iterator rbegin() {
    __builtin_trap() /* STUB: not implemented */;
}
  const_reverse_iterator rbegin() const {
    __builtin_trap() /* STUB: not implemented */;
}

  reverse_iterator rend() {
    __builtin_trap() /* STUB: not implemented */;
}
  const_reverse_iterator rend() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const_iterator cbegin() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const_iterator cend() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const_reverse_iterator crbegin() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const_reverse_iterator crend() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Change elements if you have a non-const pointer to this object.
  // Scalars only. See reflection.h, and the documentation.
  void Mutate(SizeT i, const T& val) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Change an element of a vector of tables (or strings).
  // "val" points to the new table/string, as you can obtain from
  // e.g. reflection::AddFlatBuffer().
  void MutateOffset(SizeT i, const uint8_t* val) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Get a mutable pointer to tables/strings inside this vector.
  mutable_return_type GetMutableObject(SizeT i) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // The raw data in little endian format. Use with care.
  const uint8_t* Data() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* Data() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Similarly, but typed, much like std::vector::data
  const T* data() const {
    __builtin_trap() /* STUB: not implemented */;
}
  T* data() {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename K>
  return_type LookupByKey(K key) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename K>
  mutable_return_type MutableLookupByKey(K key) {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  // This class is only used to access pre-existing data. Don't ever
  // try to construct these manually.
  Vector();

  SizeT length_;

 private:
  // This class is a pointer. Copying will therefore create an invalid object.
  // Private and unimplemented copy constructor.
  Vector(const Vector&);
  Vector& operator=(const Vector&);

  template <typename K>
  static int KeyCompare(const void* ap, const void* bp) {
    __builtin_trap() /* STUB: not implemented */;
}
};

template <typename T>
using Vector64 = Vector<T, uoffset64_t>;

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<U> make_span(Vector<U>& vec)
    FLATBUFFERS_NOEXCEPT {
  static_assert(Vector<U>::is_span_observable,
                "wrong type U, only LE-scalar, or byte types are allowed");
  return span<U>(vec.data(), vec.size());
}

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<const U> make_span(
    const Vector<U>& vec) FLATBUFFERS_NOEXCEPT {
  static_assert(Vector<U>::is_span_observable,
                "wrong type U, only LE-scalar, or byte types are allowed");
  return span<const U>(vec.data(), vec.size());
}

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<uint8_t> make_bytes_span(
    Vector<U>& vec) FLATBUFFERS_NOEXCEPT {
  static_assert(Vector<U>::scalar_tag::value,
                "wrong type U, only LE-scalar, or byte types are allowed");
  return span<uint8_t>(vec.Data(), vec.size() * sizeof(U));
}

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<const uint8_t> make_bytes_span(
    const Vector<U>& vec) FLATBUFFERS_NOEXCEPT {
  static_assert(Vector<U>::scalar_tag::value,
                "wrong type U, only LE-scalar, or byte types are allowed");
  return span<const uint8_t>(vec.Data(), vec.size() * sizeof(U));
}

#if FLATBUFFERS_LITTLEENDIAN

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<U> make_structs_span(
    Vector<const U*>& vec) FLATBUFFERS_NOEXCEPT {
  return span<U>(reinterpret_cast<U*>(vec.data()), vec.size());
}

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<const U> make_structs_span(
    const Vector<const U*>& vec) FLATBUFFERS_NOEXCEPT {
  return span<const U>(reinterpret_cast<const U*>(vec.data()), vec.size());
}

#endif

// Convenient helper functions to get a span of any vector, regardless
// of whether it is null or not (the field is not set).
template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<U> make_span(Vector<U>* ptr)
    FLATBUFFERS_NOEXCEPT {
  static_assert(Vector<U>::is_span_observable,
                "wrong type U, only LE-scalar, or byte types are allowed");
  return ptr ? make_span(*ptr) : span<U>();
}

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<const U> make_span(
    const Vector<U>* ptr) FLATBUFFERS_NOEXCEPT {
  static_assert(Vector<U>::is_span_observable,
                "wrong type U, only LE-scalar, or byte types are allowed");
  return ptr ? make_span(*ptr) : span<const U>();
}

#if FLATBUFFERS_LITTLEENDIAN

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<U> make_structs_span(
    Vector<const U*>* ptr) FLATBUFFERS_NOEXCEPT {
  return ptr ? make_span(*ptr) : span<U>();
}

template <class U>
FLATBUFFERS_CONSTEXPR_CPP11 flatbuffers::span<const U> make_structs_span(
    const Vector<const U*>* ptr) FLATBUFFERS_NOEXCEPT {
  return ptr ? make_span(*ptr) : span<const U>();
}

#endif

// Represent a vector much like the template above, but in this case we
// don't know what the element types are (used with reflection.h).
class VectorOfAny {
 public:
  uoffset_t size() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const uint8_t* Data() const {
    __builtin_trap() /* STUB: not implemented */;
}
  uint8_t* Data() {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  VectorOfAny();

  uoffset_t length_;

 private:
  VectorOfAny(const VectorOfAny&);
  VectorOfAny& operator=(const VectorOfAny&);
};

template <typename T, typename U>
Vector<Offset<T>>* VectorCast(Vector<Offset<U>>* ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T, typename U>
const Vector<Offset<T>>* VectorCast(const Vector<Offset<U>>* ptr) {
    __builtin_trap() /* STUB: not implemented */;
}

// Convenient helper function to get the length of any vector, regardless
// of whether it is null or not (the field is not set).
template <typename T>
static inline size_t VectorLength(const Vector<T>* v) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers

#endif  // FLATBUFFERS_VERIFIER_H_
