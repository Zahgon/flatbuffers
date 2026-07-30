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

#ifndef FLATBUFFERS_VERIFIER_H_
#define FLATBUFFERS_VERIFIER_H_

#include "flatbuffers/base.h"
#include "flatbuffers/vector.h"

namespace flatbuffers {

// Helper class to verify the integrity of a FlatBuffer
template <bool TrackVerifierBufferSize>
class VerifierTemplate FLATBUFFERS_FINAL_CLASS {
 public:
  struct Options {
    // The maximum nesting of tables and vectors before we call it invalid.
    uoffset_t max_depth = 64;
    // The maximum number of tables we will verify before we call it invalid.
    uoffset_t max_tables = 1000000;
    // If true, verify all data is aligned.
    bool check_alignment = true;
    // If true, run verifier on nested flatbuffers
    bool check_nested_flatbuffers = true;
    // The maximum size of a buffer.
    size_t max_size = FLATBUFFERS_MAX_BUFFER_SIZE;
    // Use assertions to check for errors.
    bool assert = false;
  };

  explicit VerifierTemplate(const uint8_t* const buf, const size_t buf_len,
                            const Options& opts)
      : buf_(buf), size_(buf_len), opts_(opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Deprecated API, please construct with VerifierTemplate::Options.
  VerifierTemplate(const uint8_t* const buf, const size_t buf_len,
                   const uoffset_t max_depth = 64,
                   const uoffset_t max_tables = 1000000,
                   const bool check_alignment = true)
      : VerifierTemplate(buf, buf_len, [&] {
          Options opts;
          opts.max_depth = max_depth;
          opts.max_tables = max_tables;
          opts.check_alignment = check_alignment;
          return opts;
        }()) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Central location where any verification failures register.
  bool Check(const bool ok) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify any range within the buffer.
  bool Verify(const size_t elem, const size_t elem_len) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyAlignment(const size_t elem, const size_t align) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a range indicated by sizeof(T).
  template <typename T>
  bool Verify(const size_t elem) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool VerifyFromPointer(const uint8_t* const p, const size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify relative to a known-good base pointer.
  bool VerifyFieldStruct(const uint8_t* const base, const voffset_t elem_off,
                         const size_t elem_len, const size_t align) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  bool VerifyField(const uint8_t* const base, const voffset_t elem_off,
                   const size_t align) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a pointer (may be NULL) of a table type.
  template <typename T>
  bool VerifyTable(const T* const table) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a pointer (may be NULL) of any vector type.
  template <int&..., typename T, typename LenT>
  bool VerifyVector(const Vector<T, LenT>* const vec) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a pointer (may be NULL) of a vector to struct.
  template <int&..., typename T, typename LenT>
  bool VerifyVector(const Vector<const T*, LenT>* const vec) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify a pointer (may be NULL) to string.
  bool VerifyString(const String* const str) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Common code between vectors and strings.
  template <typename LenT = uoffset_t>
  bool VerifyVectorOrString(const uint8_t* const vec, const size_t elem_size,
                            size_t* const end = nullptr) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Special case for string contents, after the above has been called.
  bool VerifyVectorOfStrings(const Vector<Offset<String>>* const vec) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Special case for table contents, after the above has been called.
  template <typename T>
  bool VerifyVectorOfTables(const Vector<Offset<T>>* const vec) {
    __builtin_trap() /* STUB: not implemented */;
}

  FLATBUFFERS_SUPPRESS_UBSAN("unsigned-integer-overflow")
  bool VerifyTableStart(const uint8_t* const table) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  bool VerifyBufferFromStart(const char* const identifier, const size_t start) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T, int&..., typename SizeT>
  bool VerifyNestedFlatBuffer(const Vector<uint8_t, SizeT>* const buf,
                              const char* const identifier) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Verify this whole buffer, starting with root type T.
  template <typename T>
  bool VerifyBuffer() {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  bool VerifyBuffer(const char* const identifier) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T, typename SizeT = uoffset_t>
  bool VerifySizePrefixedBuffer(const char* const identifier) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename OffsetT = uoffset_t, typename SOffsetT = soffset_t>
  size_t VerifyOffset(const size_t start) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename OffsetT = uoffset_t>
  size_t VerifyOffset(const uint8_t* const base, const voffset_t start) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Called at the start of a table to increase counters measuring data
  // structure depth and amount, and possibly bails out with false if limits set
  // by the constructor have been hit. Needs to be balanced with EndTable().
  bool VerifyComplexity() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Called at the end of a table to pop the depth count.
  bool EndTable() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns the message size in bytes.
  //
  // This should only be called after first calling VerifyBuffer or
  // VerifySizePrefixedBuffer.
  //
  // This method should only be called for VerifierTemplate instances
  // where the TrackVerifierBufferSize template parameter is true,
  // i.e. for SizeVerifier.  For instances where TrackVerifierBufferSize
  // is false, this fails at runtime or returns zero.
  size_t GetComputedSize() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<uint8_t>* GetFlexReuseTracker() {
    __builtin_trap() /* STUB: not implemented */;
}

  void SetFlexReuseTracker(std::vector<uint8_t>* const rt) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  const uint8_t* buf_;
  const size_t size_;
  const Options opts_;

  mutable size_t upper_bound_ = 0;

  uoffset_t depth_ = 0;
  uoffset_t num_tables_ = 0;
  std::vector<uint8_t>* flex_reuse_tracker_ = nullptr;
};

// Specialization for 64-bit offsets.
template <>
template <>
inline size_t VerifierTemplate<false>::VerifyOffset<uoffset64_t>(
    const size_t start) const {
  return VerifyOffset<uoffset64_t, soffset64_t>(start);
}
template <>
template <>
inline size_t VerifierTemplate<true>::VerifyOffset<uoffset64_t>(
    const size_t start) const {
  return VerifyOffset<uoffset64_t, soffset64_t>(start);
}

// Instance of VerifierTemplate that supports GetComputedSize().
using SizeVerifier = VerifierTemplate</*TrackVerifierBufferSize = */ true>;

// The FLATBUFFERS_TRACK_VERIFIER_BUFFER_SIZE build configuration macro is
// deprecated, and should not be defined, since it is easy to misuse in ways
// that result in ODR violations. Rather than using Verifier and defining
// FLATBUFFERS_TRACK_VERIFIER_BUFFER_SIZE, please use SizeVerifier instead.
#ifdef FLATBUFFERS_TRACK_VERIFIER_BUFFER_SIZE  // Deprecated, see above.
using Verifier = SizeVerifier;
#else
// Instance of VerifierTemplate that is slightly faster, but does not
// support GetComputedSize().
using Verifier = VerifierTemplate</*TrackVerifierBufferSize = */ false>;
#endif

}  // namespace flatbuffers

#endif  // FLATBUFFERS_VERIFIER_H_
