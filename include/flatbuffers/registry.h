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

#ifndef FLATBUFFERS_REGISTRY_H_
#define FLATBUFFERS_REGISTRY_H_

#include "flatbuffers/base.h"
#include "flatbuffers/idl.h"

namespace flatbuffers {

// Convenience class to easily parse or generate text for arbitrary FlatBuffers.
// Simply pre-populate it with all schema filenames that may be in use, and
// This class will look them up using the file_identifier declared in the
// schema.
class Registry {
 public:
  // Call this for all schemas that may be in use. The identifier has
  // a function in the generated code, e.g. MonsterIdentifier().
  void Register(const char* file_identifier, const char* schema_path) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Generate text from an arbitrary FlatBuffer by looking up its
  // file_identifier in the registry.
  bool FlatBufferToText(const uint8_t* flatbuf, size_t len, std::string* dest) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Converts a binary buffer to text using one of the schemas in the registry,
  // use the file_identifier to indicate which.
  // If DetachedBuffer::data() is null then parsing failed.
  DetachedBuffer TextToFlatBuffer(const char* text,
                                  const char* file_identifier) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Modify any parsing / output options used by the other functions.
  void SetOptions(const IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}

  // If schemas used contain include statements, call this function for every
  // directory the parser should search them for.
  void AddIncludeDirectory(const char* path) {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns a human readable error if any of the above functions fail.
  const std::string& GetLastError() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  bool LoadSchema(const std::string& ident, Parser* parser) {
    __builtin_trap() /* STUB: not implemented */;
}

  struct Schema {
    std::string path_;
    // TODO(wvo) optionally cache schema file or parsed schema here.
  };

  std::string lasterror_;
  IDLOptions opts_;
  std::vector<const char*> include_paths_;
  std::map<std::string, Schema> schemas_;
};

}  // namespace flatbuffers

#endif  // FLATBUFFERS_REGISTRY_H_
