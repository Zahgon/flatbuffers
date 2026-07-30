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

#ifndef FLATBUFFERS_DEFAULT_ALLOCATOR_H_
#define FLATBUFFERS_DEFAULT_ALLOCATOR_H_

#include "flatbuffers/allocator.h"
#include "flatbuffers/base.h"

namespace flatbuffers {

// DefaultAllocator uses new/delete to allocate memory regions
class DefaultAllocator : public Allocator {
 public:
  uint8_t* allocate(size_t size) FLATBUFFERS_OVERRIDE {
    __builtin_trap() /* STUB: not implemented */;
}

  void deallocate(uint8_t* p, size_t) FLATBUFFERS_OVERRIDE {
    __builtin_trap() /* STUB: not implemented */;
}

  static void dealloc(void* p, size_t) {
    __builtin_trap() /* STUB: not implemented */;
}
};

// These functions allow for a null allocator to mean use the default allocator,
// as used by DetachedBuffer and vector_downward below.
// This is to avoid having a statically or dynamically allocated default
// allocator, or having to move it between the classes that may own it.
inline uint8_t* Allocate(Allocator* allocator, size_t size) {
    __builtin_trap() /* STUB: not implemented */;
}

inline void Deallocate(Allocator* allocator, uint8_t* p, size_t size) {
    __builtin_trap() /* STUB: not implemented */;
}

inline uint8_t* ReallocateDownward(Allocator* allocator, uint8_t* old_p,
                                   size_t old_size, size_t new_size,
                                   size_t in_use_back, size_t in_use_front) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers

#endif  // FLATBUFFERS_DEFAULT_ALLOCATOR_H_
