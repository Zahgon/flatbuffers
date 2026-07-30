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

#ifndef FLATBUFFERS_DETACHED_BUFFER_H_
#define FLATBUFFERS_DETACHED_BUFFER_H_

#include "flatbuffers/allocator.h"
#include "flatbuffers/base.h"
#include "flatbuffers/default_allocator.h"

namespace flatbuffers {

// DetachedBuffer is a finished flatbuffer memory region, detached from its
// builder. The original memory region and allocator are also stored so that
// the DetachedBuffer can manage the memory lifetime.
class DetachedBuffer {
 public:
  DetachedBuffer()
      : allocator_(nullptr),
        own_allocator_(false),
        buf_(nullptr),
        reserved_(0),
        cur_(nullptr),
        size_(0) {
    __builtin_trap() /* STUB: not implemented */;
}

  DetachedBuffer(Allocator* allocator, bool own_allocator, uint8_t* buf,
                 size_t reserved, uint8_t* cur, size_t sz)
      : allocator_(allocator),
        own_allocator_(own_allocator),
        buf_(buf),
        reserved_(reserved),
        cur_(cur),
        size_(sz) {
    __builtin_trap() /* STUB: not implemented */;
}

  DetachedBuffer(DetachedBuffer&& other) noexcept
      : allocator_(other.allocator_),
        own_allocator_(other.own_allocator_),
        buf_(other.buf_),
        reserved_(other.reserved_),
        cur_(other.cur_),
        size_(other.size_) {
    other.reset();
  }

  DetachedBuffer& operator=(DetachedBuffer&& other) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

  ~DetachedBuffer() { destroy(); }

  const uint8_t* data() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* data() {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t size() const {
    __builtin_trap() /* STUB: not implemented */;
}

  uint8_t* begin() {
    __builtin_trap() /* STUB: not implemented */;
}
  const uint8_t* begin() const {
    __builtin_trap() /* STUB: not implemented */;
}
  uint8_t* end() {
    __builtin_trap() /* STUB: not implemented */;
}
  const uint8_t* end() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // These may change access mode, leave these at end of public section
  FLATBUFFERS_DELETE_FUNC(DetachedBuffer(const DetachedBuffer& other));
  FLATBUFFERS_DELETE_FUNC(
      DetachedBuffer& operator=(const DetachedBuffer& other));

 protected:
  Allocator* allocator_;
  bool own_allocator_;
  uint8_t* buf_;
  size_t reserved_;
  uint8_t* cur_;
  size_t size_;

  inline void destroy() {
    __builtin_trap() /* STUB: not implemented */;
}

  inline void reset() {
    __builtin_trap() /* STUB: not implemented */;
}
};

}  // namespace flatbuffers

#endif  // FLATBUFFERS_DETACHED_BUFFER_H_
