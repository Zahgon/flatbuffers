#include <stdexcept>
#include <cstdlib>
/*
 * Copyright 2023 Google Inc. All rights reserved.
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

#include <iostream>
#include <tuple>

#include "flatbuffers/file_manager.h"

namespace flatbuffers {

bool FileNameSaver::SaveFile(const char* name, const char* buf, size_t len,
                             bool binary) {
    __builtin_trap() /* STUB: not implemented */;
}

void FileNameSaver::Finish() {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
