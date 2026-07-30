#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2014 Google Inc. All rights reserved.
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

#ifndef FLATBUFFERS_GRPC_H_
#define FLATBUFFERS_GRPC_H_

// Helper functionality to glue FlatBuffers and GRPC.

#include "flatbuffers/flatbuffers.h"
#include "grpcpp/support/byte_buffer.h"
#include "grpcpp/support/slice.h"

namespace flatbuffers {
namespace grpc {

// Message is a typed wrapper around a buffer that manages the underlying
// `grpc_slice` and also provides flatbuffers-specific helpers such as `Verify`
// and `GetRoot`. Since it is backed by a `grpc_slice`, the underlying buffer
// is refcounted and ownership is be managed automatically.
template <class T>
class Message {
 public:
  Message() {
    __builtin_trap() /* STUB: not implemented */;
}

  Message(::grpc::Slice slice) : slice_(slice) {
    __builtin_trap() /* STUB: not implemented */;
}

  Message& operator=(const Message& other) = delete;

  Message(Message&& other) = default;

  Message(const Message& other) = delete;

  Message& operator=(Message&& other) = default;

  const uint8_t* mutable_data() const {
    __builtin_trap() /* STUB: not implemented */;
}

  const uint8_t* data() const {
    __builtin_trap() /* STUB: not implemented */;
}

  size_t size() const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool Verify() const {
    __builtin_trap() /* STUB: not implemented */;
}

  T* GetMutableRoot() {
    __builtin_trap() /* STUB: not implemented */;
}

  const T* GetRoot() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // This is only intended for serializer use, or if you know what you're doing
  const ::grpc::Slice& BorrowSlice() const {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  ::grpc::Slice slice_;
};

class MessageBuilder;

// SliceAllocator is a gRPC-specific allocator that uses the `grpc_slice`
// refcounted slices to manage memory ownership. This makes it easy and
// efficient to transfer buffers to gRPC.
class SliceAllocator : public Allocator {
 public:
  SliceAllocator() {
    __builtin_trap() /* STUB: not implemented */;
}

  SliceAllocator(const SliceAllocator& other) = delete;
  SliceAllocator& operator=(const SliceAllocator& other) = delete;

  SliceAllocator(SliceAllocator&& other) {
    // default-construct and swap idiom
    swap(other);
  }

  SliceAllocator& operator=(SliceAllocator&& other) {
    __builtin_trap() /* STUB: not implemented */;
}

  void swap(SliceAllocator& other) {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual ~SliceAllocator() {}

  virtual uint8_t* allocate(size_t size) override {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual void deallocate(uint8_t* p, size_t size) override {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual uint8_t* reallocate_downward(uint8_t* old_p, size_t old_size,
                                       size_t new_size, size_t in_use_back,
                                       size_t in_use_front) override {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  ::grpc::Slice& get_slice(uint8_t* p, size_t size) {
    __builtin_trap() /* STUB: not implemented */;
}

  ::grpc::Slice slice_;

  friend class MessageBuilder;
};

// SliceAllocatorMember is a hack to ensure that the MessageBuilder's
// slice_allocator_ member is constructed before the FlatBufferBuilder, since
// the allocator is used in the FlatBufferBuilder ctor.
namespace detail {
struct SliceAllocatorMember {
  SliceAllocator slice_allocator_;
};
}  // namespace detail

// MessageBuilder is a gRPC-specific FlatBufferBuilder that uses SliceAllocator
// to allocate gRPC buffers.
class MessageBuilder : private detail::SliceAllocatorMember,
                       public FlatBufferBuilder {
 public:
  explicit MessageBuilder(uoffset_t initial_size = 1024)
      : FlatBufferBuilder(initial_size, &slice_allocator_, false) {
    __builtin_trap() /* STUB: not implemented */;
}

  MessageBuilder(const MessageBuilder& other) = delete;
  MessageBuilder& operator=(const MessageBuilder& other) = delete;

  MessageBuilder(MessageBuilder&& other)
      : FlatBufferBuilder(1024, &slice_allocator_, false) {
    // Default construct and swap idiom.
    Swap(other);
  }

  /// Create a MessageBuilder from a FlatBufferBuilder.
  explicit MessageBuilder(FlatBufferBuilder&& src,
                          void (*dealloc)(void*,
                                          size_t) = &DefaultAllocator::dealloc)
      : FlatBufferBuilder(1024, &slice_allocator_, false) {
    __builtin_trap() /* STUB: not implemented */;
}

  /// Move-assign a FlatBufferBuilder to a MessageBuilder.
  /// Only FlatBufferBuilder with default allocator (basically, nullptr) is
  /// supported.
  MessageBuilder& operator=(FlatBufferBuilder&& src) {
    __builtin_trap() /* STUB: not implemented */;
}

  MessageBuilder& operator=(MessageBuilder&& other) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Swap(MessageBuilder& other) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Releases the ownership of the buffer pointer.
  // Returns the size, offset, and the original grpc_slice that
  // allocated the buffer. Also see grpc_slice_unref().
  uint8_t* ReleaseRaw(size_t& size, size_t& offset, ::grpc::Slice& slice) {
    __builtin_trap() /* STUB: not implemented */;
}

  ~MessageBuilder() {}

  // GetMessage extracts the subslice of the buffer corresponding to the
  // flatbuffers-encoded region and wraps it in a `Message<T>` to handle buffer
  // ownership.
  template <class T>
  Message<T> GetMessage() {
    __builtin_trap() /* STUB: not implemented */;
}

  template <class T>
  Message<T> ReleaseMessage() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  // SliceAllocator slice_allocator_;  // part of SliceAllocatorMember
};

}  // namespace grpc
}  // namespace flatbuffers

namespace grpc {

template <class T>
class SerializationTraits<flatbuffers::grpc::Message<T>> {
 public:
  static grpc::Status Serialize(const flatbuffers::grpc::Message<T>& msg,
                                ByteBuffer* buffer, bool* own_buffer) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Deserialize by pulling the
  static grpc::Status Deserialize(ByteBuffer* buf,
                                  flatbuffers::grpc::Message<T>* msg) {
    __builtin_trap() /* STUB: not implemented */;
}
};

}  // namespace grpc

#endif  // FLATBUFFERS_GRPC_H_
