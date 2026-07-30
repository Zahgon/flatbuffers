#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2015 Google Inc. All rights reserved.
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

#ifndef FLATBUFFERS_HASH_H_
#define FLATBUFFERS_HASH_H_

#include <cstdint>
#include <cstring>

#include "flatbuffers/flatbuffers.h"

namespace flatbuffers {

template <typename T>
struct FnvTraits {
  static const T kFnvPrime;
  static const T kOffsetBasis;
};

template <>
struct FnvTraits<uint32_t> {
  static const uint32_t kFnvPrime = 0x01000193;
  static const uint32_t kOffsetBasis = 0x811C9DC5;
};

template <>
struct FnvTraits<uint64_t> {
  static const uint64_t kFnvPrime = 0x00000100000001b3ULL;
  static const uint64_t kOffsetBasis = 0xcbf29ce484222645ULL;
};

template <typename T>
T HashFnv1(const char* input) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
T HashFnv1a(const char* input) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline uint16_t HashFnv1<uint16_t>(const char* input) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline uint16_t HashFnv1a<uint16_t>(const char* input) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
struct NamedHashFunction {
  const char* name;

  typedef T (*HashFunction)(const char*);
  HashFunction function;
};

const NamedHashFunction<uint16_t> kHashFunctions16[] = {
    {"fnv1_16", HashFnv1<uint16_t>},
    {"fnv1a_16", HashFnv1a<uint16_t>},
};

const NamedHashFunction<uint32_t> kHashFunctions32[] = {
    {"fnv1_32", HashFnv1<uint32_t>},
    {"fnv1a_32", HashFnv1a<uint32_t>},
};

const NamedHashFunction<uint64_t> kHashFunctions64[] = {
    {"fnv1_64", HashFnv1<uint64_t>},
    {"fnv1a_64", HashFnv1a<uint64_t>},
};

inline NamedHashFunction<uint16_t>::HashFunction FindHashFunction16(
    const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}

inline NamedHashFunction<uint32_t>::HashFunction FindHashFunction32(
    const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}

inline NamedHashFunction<uint64_t>::HashFunction FindHashFunction64(
    const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers

#endif  // FLATBUFFERS_HASH_H_
