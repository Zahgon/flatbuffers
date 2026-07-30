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

// independent from idl_parser, since this code is not needed for most clients

#include <cstdio>

#include "flatbuffers/code_generators.h"
#include "flatbuffers/flatbuffers.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/util.h"
#include "src/compiler/cpp_generator.h"
#include "src/compiler/go_generator.h"
#include "src/compiler/java_generator.h"
#include "src/compiler/python_generator.h"
#include "src/compiler/swift_generator.h"
#include "src/compiler/ts_generator.h"

#if defined(_MSC_VER)
#pragma warning(push)
#pragma warning(disable : 4512)  // C4512: 'class' : assignment operator could
// not be generated
#endif

namespace flatbuffers {

class FlatBufMethod : public grpc_generator::Method {
 public:
  enum Streaming { kNone, kClient, kServer, kBiDi };

  FlatBufMethod(const RPCCall* method) : method_(method) {
    __builtin_trap() /* STUB: not implemented */;
}

  grpc::string GetLeadingComments(const grpc::string) const {
    __builtin_trap() /* STUB: not implemented */;
}

  grpc::string GetTrailingComments(const grpc::string) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<grpc::string> GetAllComments() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string name() const {
    __builtin_trap() /* STUB: not implemented */;
}

  // TODO: This method need to incorporate namespace for C++ side. Other
  // language bindings simply don't use this method.
  std::string GRPCType(const StructDef& sd) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<std::string> get_input_namespace_parts() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string get_input_type_name() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<std::string> get_output_namespace_parts() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string get_output_type_name() const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool get_module_and_message_path_input(grpc::string* /*str*/,
                                         grpc::string /*generator_file_name*/,
                                         bool /*generate_in_pb2_grpc*/,
                                         grpc::string /*import_prefix*/) const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool get_module_and_message_path_output(
      grpc::string* /*str*/, grpc::string /*generator_file_name*/,
      bool /*generate_in_pb2_grpc*/, grpc::string /*import_prefix*/) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string get_fb_builder() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string input_type_name() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string output_type_name() const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool NoStreaming() const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool ClientStreaming() const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool ServerStreaming() const {
    __builtin_trap() /* STUB: not implemented */;
}

  bool BidiStreaming() const {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  const RPCCall* method_;
  Streaming streaming_;
};

class FlatBufService : public grpc_generator::Service {
 public:
  FlatBufService(const ServiceDef* service) : service_(service) {
    __builtin_trap() /* STUB: not implemented */;
}

  grpc::string GetLeadingComments(const grpc::string) const {
    __builtin_trap() /* STUB: not implemented */;
}

  grpc::string GetTrailingComments(const grpc::string) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<grpc::string> GetAllComments() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<grpc::string> namespace_parts() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string name() const {
    __builtin_trap() /* STUB: not implemented */;
}
  bool is_internal() const {
    __builtin_trap() /* STUB: not implemented */;
}

  int method_count() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::unique_ptr<const grpc_generator::Method> method(int i) const {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  const ServiceDef* service_;
};

class FlatBufPrinter : public grpc_generator::Printer {
 public:
  FlatBufPrinter(std::string* str, const char indentation_type)
      : str_(str),
        escape_char_('$'),
        indent_(0),
        indentation_size_(2),
        indentation_type_(indentation_type) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Print(const std::map<std::string, std::string>& vars,
             const char* string_template) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Print(const char* s) {
    __builtin_trap() /* STUB: not implemented */;
}

  void SetIndentationSize(const size_t size) {
    __builtin_trap() /* STUB: not implemented */;
}

  void Indent() {
    __builtin_trap() /* STUB: not implemented */;
}

  void Outdent() {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  std::string* str_;
  char escape_char_;
  size_t indent_;
  size_t indentation_size_;
  char indentation_type_;
};

class FlatBufFile : public grpc_generator::File {
 public:
  enum Language {
    kLanguageGo,
    kLanguageCpp,
    kLanguageJava,
    kLanguagePython,
    kLanguageSwift,
    kLanguageTS
  };

  FlatBufFile(const Parser& parser, const std::string& file_name,
              Language language)
      : parser_(parser), file_name_(file_name), language_(language) {
    __builtin_trap() /* STUB: not implemented */;
}

  FlatBufFile& operator=(const FlatBufFile&);

  grpc::string GetLeadingComments(const grpc::string) const {
    __builtin_trap() /* STUB: not implemented */;
}

  grpc::string GetTrailingComments(const grpc::string) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<grpc::string> GetAllComments() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string filename() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string filename_without_ext() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string package() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::vector<std::string> package_parts() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::string additional_headers() const {
    __builtin_trap() /* STUB: not implemented */;
}

  int service_count() const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::unique_ptr<const grpc_generator::Service> service(int i) const {
    __builtin_trap() /* STUB: not implemented */;
}

  std::unique_ptr<grpc_generator::Printer> CreatePrinter(
      std::string* str, const char indentation_type = ' ') const {
    __builtin_trap() /* STUB: not implemented */;
}

 private:
  const Parser& parser_;
  const std::string& file_name_;
  const Language language_;
};

class GoGRPCGenerator : public flatbuffers::BaseGenerator {
 public:
  GoGRPCGenerator(const Parser& parser, const std::string& path,
                  const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "", "" /*Unused*/, "go"),
        parser_(parser),
        path_(path),
        file_name_(file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

 protected:
  const Parser& parser_;
  const std::string &path_, &file_name_;
};

bool GenerateGoGRPC(const Parser& parser, const std::string& path,
                    const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

bool GenerateCppGRPC(const Parser& parser, const std::string& path,
                     const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

class JavaGRPCGenerator : public flatbuffers::BaseGenerator {
 public:
  JavaGRPCGenerator(const Parser& parser, const std::string& path,
                    const std::string& file_name)
      : BaseGenerator(parser, path, file_name, "", "." /*separator*/, "java") {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}
};

bool GenerateJavaGRPC(const Parser& parser, const std::string& path,
                      const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

bool GeneratePythonGRPC(const Parser& parser, const std::string& path,
                        const std::string& /*file_name*/) {
    __builtin_trap() /* STUB: not implemented */;
}

class SwiftGRPCGenerator : public flatbuffers::BaseGenerator {
 private:
  CodeWriter code_;

 public:
  SwiftGRPCGenerator(const Parser& parser, const std::string& path,
                     const std::string& filename)
      : BaseGenerator(parser, path, filename, "", "" /*Unused*/, "swift") {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string GeneratedFileName(const std::string& path,
                                       const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}
};

bool GenerateSwiftGRPC(const Parser& parser, const std::string& path,
                       const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

class TSGRPCGenerator : public flatbuffers::BaseGenerator {
 private:
  CodeWriter code_;

 public:
  TSGRPCGenerator(const Parser& parser, const std::string& path,
                  const std::string& filename)
      : BaseGenerator(parser, path, filename, "", "" /*Unused*/, "ts") {
    __builtin_trap() /* STUB: not implemented */;
}

  bool generate() {
    __builtin_trap() /* STUB: not implemented */;
}

  static std::string GeneratedFileName(const std::string& path,
                                       const std::string& file_name,
                                       const bool is_interface = false) {
    __builtin_trap() /* STUB: not implemented */;
}
};

bool GenerateTSGRPC(const Parser& parser, const std::string& path,
                    const std::string& file_name) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers

#if defined(_MSC_VER)
#pragma warning(pop)
#endif
