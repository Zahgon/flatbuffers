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

#ifndef FLATBUFFERS_VECTOR_DOWNWARD_H_
#define FLATBUFFERS_VECTOR_DOWNWARD_H_

#include <algorithm>
#include <cstdint>

#include "flatbuffers/base.h"
#include "flatbuffers/default_allocator.h"
#include "flatbuffers/detached_buffer.h"

namespace flatbuffers {

// This is a minimal replication of std::vector<uint8_t> functionality,
// except growing from higher to lower addresses. i.e. push_back() inserts data
// in the lowest address in the vector.
// Since this vector leaves the lower part unused, we support a "scratch-pad"
// that can be stored there for temporary data, to share the allocated space.
// Essentially, this supports 2 std::vectors in a single buffer.
template <typename SizeT = uoffset_t>
class vector_downward {
 public:
  explicit vector_downward(size_t initial_size, Allocator* allocator,
                           bool own_allocator, size_t buffer_minalign,
                           const SizeT max_size = FLATBUFFERS_MAX_BUFFER_SIZE)
      : allocator_(allocator),
        own_allocator_(own_allocator),
        initial_size_(initial_size),
        max_size_(max_size),
        buffer_minalign_(buffer_minalign),
        reserved_(0),
        size_(0),
        buf_(nullptr),
        cur_(nullptr),
        scratch_(nullptr) {
    __builtin_trap() /* STUB: not implemented */;
}

  vector_downward(vector_downward&& other) noexcept
      // clang-format on
      : allocator_(other.allocator_),
        own_allocator_(other.own_allocator_),
        initial_size_(other.initial_size_),
        max_size_(other.max_size_),
        buffer_minalign_(other.buffer_minalign_),
        reserved_(other.reserved_),
        size_(other.size_),
        buf_(other.buf_),
        cur_(other.cur_),
        scratch_(other.scratch_) {
    // No change in other.allocator_
    // No change in other.initial_size_
    // No change in other.buffer_minalign_
    other.own_allocator_ = false;
    other.reserved_ = 0;
    other.buf_ = nullptr;
    other.cur_ = nullptr;
    other.scratch_ = nullptr;
  }

  vector_downward& operator=(vector_downward&& other) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

  ~vector_downward() {
    clear_buffer();
    clear_allocator();
  }

  void reset() {
    __builtin_trap() /* STUB: not implemented */;
}

  void clear() {
    __builtin_trap() /* STUB: not implemented */;
}

  void clear_scratch() {
    __builtin_trap() /* STUB: not implemented */;
}

  void clear_allocator() {
    __builtin_trap() /* STUB: not implemented */;
}

  void clear_buffer() {
    __builtin_trap() /* STUB: not implemented */;
}

  // Relinquish the pointer to the caller.
  uint8_t* release_raw(size_t& allocated_bytes, size_t& offset) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Relinquish the pointer to the caller.
  DetachedBuffer release() {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t ensure_space(size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

  inline uint8_t* make_space(size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns nullptr if using the DefaultAllocator.
  Allocator* get_custom_allocator() {
    __builtin_trap() /* STUB: not implemented */;
}

  // The current offset into the buffer.
  size_t offset() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // The total size of the vector (both the buffer and scratch parts).
  inline SizeT size() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // The size of the buffer part of the vector that is currently unused.
  SizeT unused_buffer_size() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // The size of the scratch part of the vector.
  SizeT scratch_size() const {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t capacity() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* data() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* scratch_data() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* scratch_end() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* data_at(size_t offset) const {
    __builtin_trap() /* STUB: not implemented */;
}

  void push(const uint8_t* bytes, size_t num) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Specialized version of push() that avoids memcpy call for small data.
  template <typename T>
  void push_small(const T& little_endian_t) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  void scratch_push_small(const T& t) {
    __builtin_trap() /* STUB: not implemented */;
}

  // fill() is most frequently called with small byte counts (<= 4),
  // which is why we're using loops rather than calling memset.
  void fill(size_t zero_pad_bytes) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Version for when we know the size is larger.
  // Precondition: zero_pad_bytes > 0
  void fill_big(size_t zero_pad_bytes) {
    __builtin_trap() /* STUB: not implemented */;
}

  void pop(size_t bytes_to_remove) {
    __builtin_trap() /* STUB: not implemented */;
}

  void scratch_pop(size_t bytes_to_remove) {
    __builtin_trap() /* STUB: not implemented */;
}

  void swap(vector_downward& other) {
    __builtin_trap() /* STUB: not implemented */;
}

  void swap_allocator(vector_downward& other) {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  // You shouldn't really be copying instances of this class.
  FLATBUFFERS_DELETE_FUNC(vector_downward(const vector_downward&));
  FLATBUFFERS_DELETE_FUNC(vector_downward& operator=(const vector_downward&));

  Allocator* allocator_;
  bool own_allocator_;
  size_t initial_size_;

  // The maximum size the vector can be.
  SizeT max_size_;
  size_t buffer_minalign_;
  size_t reserved_;
  SizeT size_;
  uint8_t* buf_;
  uint8_t* cur_;  // Points at location between empty (below) and used (above).
  uint8_t* scratch_;  // Points to the end of the scratchpad in use.

  void reallocate(size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}
};

}  // namespace flatbuffers

#endif  // FLATBUFFERS_VECTOR_DOWNWARD_H_
