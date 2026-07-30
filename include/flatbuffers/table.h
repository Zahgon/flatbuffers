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

#ifndef FLATBUFFERS_TABLE_H_
#define FLATBUFFERS_TABLE_H_

#include "flatbuffers/base.h"
#include "flatbuffers/vector.h"
#include "flatbuffers/verifier.h"

namespace flatbuffers {

// "tables" use an offset table (possibly shared) that allows fields to be
// omitted and added at will, but uses an extra indirection to read.
class Table {
 public:
  const uint8_t* GetVTable() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This gets the field offset for any of the functions below it, or 0
  // if the field was not present.
  voffset_t GetOptionalFieldOffset(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  T GetField(voffset_t field, T defaultval) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P, typename OffsetSize = uoffset_t>
  P GetPointer(voffset_t field) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename P, typename OffsetSize = uoffset_t>
  P GetPointer(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P>
  P GetPointer64(voffset_t field) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P>
  P GetPointer64(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P, typename SizeT = uoffset_t,
            typename OffsetSize = uoffset_t>
  const Vector<P, SizeT>* GetVectorPointerOrEmpty(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P, typename SizeT = uoffset_t>
  const Vector<P, SizeT>* GetVectorPointer64OrEmpty(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P, typename SizeT = uoffset_t,
            typename OffsetSize = uoffset_t>
  Vector<P, SizeT>* GetMutableVectorPointerOrEmpty(voffset_t field) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P, typename SizeT = uoffset_t>
  Vector<P, SizeT>* GetMutableVectorPointer64OrEmpty(voffset_t field) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P>
  P GetStruct(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename Raw, typename Face>
  flatbuffers::Optional<Face> GetOptional(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  bool SetField(voffset_t field, T val, T def) {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename T>
  bool SetField(voffset_t field, T val) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool SetPointer(voffset_t field, const uint8_t* val) {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* GetAddressOf(voffset_t field) {
    __builtin_trap() /* STUB: not implemented */;
}
  const uint8_t* GetAddressOf(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool CheckField(voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify the vtable of this table.
  // Call this once per table, followed by VerifyField once per field.
  template <bool B>
  bool VerifyTableStart(VerifierTemplate<B>& verifier) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a particular field.
  template <typename T, bool B>
  bool VerifyField(const VerifierTemplate<B>& verifier, voffset_t field,
                   size_t align) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // VerifyField for required fields.
  template <typename T, bool B>
  bool VerifyFieldRequired(const VerifierTemplate<B>& verifier, voffset_t field,
                           size_t align) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Versions for offsets.
  template <typename OffsetT = uoffset_t, bool B = false>
  bool VerifyOffset(const VerifierTemplate<B>& verifier,
                    voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename OffsetT = uoffset_t, bool B = false>
  bool VerifyOffsetRequired(const VerifierTemplate<B>& verifier,
                            voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <bool B>
  bool VerifyOffset64(const VerifierTemplate<B>& verifier,
                      voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <bool B>
  bool VerifyOffset64Required(const VerifierTemplate<B>& verifier,
                              voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a string that may have a default value.
  template <typename OffsetT = uoffset_t>
  bool VerifyStringWithDefault(const Verifier& verifier,
                               voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a vector that has a default empty value.
  template <typename P, typename SizeT = uoffset_t,
            typename OffsetSize = uoffset_t>
  bool VerifyVectorWithDefault(const Verifier& verifier,
                               voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename P, typename SizeT = uoffset_t>
  bool VerifyVector64WithDefault(const Verifier& verifier,
                                 voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  template <typename T, typename SizeT = uoffset_t>
  static const Vector<T, SizeT>* EmptyVector() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  // private constructor & copy constructor: you obtain instances of this
  // class by pointing to existing data only
  Table();
  Table(const Table& other);
  Table& operator=(const Table&);

  uint8_t data_[1];
};

// This specialization allows avoiding warnings like:
// MSVC C4800: type: forcing value to bool 'true' or 'false'.
template <>
inline flatbuffers::Optional<bool> Table::GetOptional<uint8_t, bool>(
    voffset_t field) const {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers

#endif  // FLATBUFFERS_TABLE_H_
