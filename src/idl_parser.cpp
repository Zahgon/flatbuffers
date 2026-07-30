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

#include <algorithm>
#include <cmath>
#include <iostream>
#include <list>
#include <string>
#include <utility>

#include "flatbuffers/base.h"
#include "flatbuffers/buffer.h"
#include "flatbuffers/idl.h"
#include "flatbuffers/reflection_generated.h"
#include "flatbuffers/util.h"

namespace flatbuffers {

// Reflects the version at the compiling time of binary(lib/dll/so).
const char* FLATBUFFERS_VERSION() {
    __builtin_trap() /* STUB: not implemented */;
}

namespace {

static const double kPi = 3.14159265358979323846;

// The enums in the reflection schema should match the ones we use internally.
// Compare the last element to check if these go out of sync.
static_assert(BASE_TYPE_VECTOR64 ==
                  static_cast<BaseType>(reflection::MaxBaseType - 1),
              "enums don't match");

// Any parsing calls have to be wrapped in this macro, which automates
// handling of recursive error checking a bit. It will check the received
// CheckedError object, and return straight away on error.
#define ECHECK(call)           \
  {                            \
    auto ce = (call);          \
    if (ce.Check()) return ce; \
  }

// These two functions are called hundreds of times below, so define a short
// form:
#define NEXT() ECHECK(Next())
#define EXPECT(tok) ECHECK(Expect(tok))

static bool ValidateUTF8(const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsLowerSnakeCase(const std::string& str) {
    __builtin_trap() /* STUB: not implemented */;
}

static void DeserializeDoc(std::vector<std::string>& doc,
                           const Vector<Offset<String>>* documentation) {
    __builtin_trap() /* STUB: not implemented */;
}

static CheckedError NoError() {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
static std::string TypeToIntervalString() {
    __builtin_trap() /* STUB: not implemented */;
}

// atot: template version of atoi/atof: convert a string to an instance of T.
template <typename T>
static bool atot_scalar(const char* s, T* val, bool_constant<false>) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
static bool atot_scalar(const char* s, T* val, bool_constant<true>) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
static CheckedError atot(const char* s, Parser& parser, T* val) {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
CheckedError atot<Offset<void>>(const char* s, Parser& parser,
                                Offset<void>* val) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
CheckedError atot<Offset64<void>>(const char* s, Parser& parser,
                                  Offset64<void>* val) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
static T* LookupTableByName(const SymbolTable<T>& table,
                            const std::string& name,
                            const Namespace& current_namespace,
                            size_t skip_top) {
    __builtin_trap() /* STUB: not implemented */;
}

// Declare tokens we'll use. Single character tokens are represented by their
// ascii character code (e.g. '{'), others above 256.
// clang-format off
#define FLATBUFFERS_GEN_TOKENS(TD) \
  TD(Eof, 256, "end of file") \
  TD(StringConstant, 257, "string constant") \
  TD(IntegerConstant, 258, "integer constant") \
  TD(FloatConstant, 259, "float constant") \
  TD(Identifier, 260, "identifier")
#ifdef __GNUC__
__extension__  // Stop GCC complaining about trailing comma with -Wpendantic.
#endif
enum {
  #define FLATBUFFERS_TOKEN(NAME, VALUE, STRING) kToken ## NAME = VALUE,
    FLATBUFFERS_GEN_TOKENS(FLATBUFFERS_TOKEN)
  #undef FLATBUFFERS_TOKEN
};

static std::string TokenToString(int t) {
    __builtin_trap() /* STUB: not implemented */;
}
// clang-format on

static bool IsIdentifierStart(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool CompareSerializedScalars(const uint8_t* a, const uint8_t* b,
                                     const FieldDef& key) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool CompareTablesByScalarKey(const Offset<Table>* _a,
                                     const Offset<Table>* _b,
                                     const FieldDef& key) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool CompareTablesByStringKey(const Offset<Table>* _a,
                                     const Offset<Table>* _b,
                                     const FieldDef& key) {
    __builtin_trap() /* STUB: not implemented */;
}

static void SwapSerializedTables(Offset<Table>* a, Offset<Table>* b) {
    __builtin_trap() /* STUB: not implemented */;
}

// See below for why we need our own sort :(
template <typename T, typename F, typename S>
static void SimpleQsort(T* begin, T* end, size_t width, F comparator,
                        S swapper) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
static inline void SingleValueRepack(Value& e, T val) {
    __builtin_trap() /* STUB: not implemented */;
}

#if defined(FLATBUFFERS_HAS_NEW_STRTOD) && (FLATBUFFERS_HAS_NEW_STRTOD > 0)
// Normalize defaults NaN to unsigned quiet-NaN(0) if value was parsed from
// hex-float literal.
static void SingleValueRepack(Value& e, float val) {
    __builtin_trap() /* STUB: not implemented */;
}
static void SingleValueRepack(Value& e, double val) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif

template <typename T>
static uint64_t EnumDistanceImpl(T e1, T e2) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool compareFieldDefs(const FieldDef* a, const FieldDef* b) {
    __builtin_trap() /* STUB: not implemented */;
}

static Namespace* GetNamespace(
    const std::string& qualified_name, std::vector<Namespace*>& namespaces,
    std::map<std::string, Namespace*>& namespaces_index) {
    __builtin_trap() /* STUB: not implemented */;
}

// Generate a unique hash for a file based on its name and contents (if any).
static uint64_t HashFile(const char* source_filename, const char* source) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
static bool compareName(const T* a, const T* b) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
static void AssignIndices(const std::vector<T*>& defvec) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace

void Parser::Message(const std::string& msg) {
    __builtin_trap() /* STUB: not implemented */;
}

void Parser::Warning(const std::string& msg) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::Error(const std::string& msg) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::RecurseError() {
    __builtin_trap() /* STUB: not implemented */;
}

const std::string& Parser::GetPooledString(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

class Parser::ParseDepthGuard {
 public:
  explicit ParseDepthGuard(Parser* parser_not_null)
      : parser_(*parser_not_null), caller_depth_(parser_.parse_depth_counter_) {
    __builtin_trap() /* STUB: not implemented */;
}

  ~ParseDepthGuard() { parser_.parse_depth_counter_ -= 1; }

  CheckedError Check() {
    __builtin_trap() /* STUB: not implemented */;
}

  FLATBUFFERS_DELETE_FUNC(ParseDepthGuard(const ParseDepthGuard&));
  FLATBUFFERS_DELETE_FUNC(ParseDepthGuard& operator=(const ParseDepthGuard&));

 private:
  Parser& parser_;
  const int caller_depth_;
};

std::string Namespace::GetFullyQualifiedName(const std::string& name,
                                             size_t max_components) const {
    __builtin_trap() /* STUB: not implemented */;
}

std::string Parser::TokenToStringId(int t) const {
    __builtin_trap() /* STUB: not implemented */;
}

// Parses exactly nibbles worth of hex digits into a number, or error.
CheckedError Parser::ParseHexNum(int nibbles, uint64_t* val) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::SkipByteOrderMark() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::Next() {
    __builtin_trap() /* STUB: not implemented */;
}

// Check if a given token is next.
bool Parser::Is(int t) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::IsIdent(const char* id) const {
    __builtin_trap() /* STUB: not implemented */;
}

// Expect a given token to be next, consume it, or error if not present.
CheckedError Parser::Expect(int t) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseNamespacing(std::string* id, std::string* last) {
    __builtin_trap() /* STUB: not implemented */;
}

EnumDef* Parser::LookupEnum(const std::string& id) {
    __builtin_trap() /* STUB: not implemented */;
}

StructDef* Parser::LookupStruct(const std::string& id) const {
    __builtin_trap() /* STUB: not implemented */;
}

StructDef* Parser::LookupStructThruParentNamespaces(
    const std::string& id) const {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseTypeIdent(Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

// Parse any IDL type.
CheckedError Parser::ParseType(Type& type) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::AddField(StructDef& struct_def, const std::string& name,
                              const Type& type, FieldDef** dest) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseField(StructDef& struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseString(Value& val, bool use_string_pooling) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseComma() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseAnyValue(Value& val, FieldDef* field,
                                   size_t parent_fieldn,
                                   const StructDef* parent_struct_def,
                                   size_t count, bool inside_vector) {
    __builtin_trap() /* STUB: not implemented */;
}

void Parser::SerializeStruct(const StructDef& struct_def, const Value& val) {
    __builtin_trap() /* STUB: not implemented */;
}

void Parser::SerializeStruct(FlatBufferBuilder& builder,
                             const StructDef& struct_def, const Value& val) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename F>
CheckedError Parser::ParseTableDelimiters(size_t& fieldn,
                                          const StructDef* struct_def, F body) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseTable(const StructDef& struct_def, std::string* value,
                                uoffset_t* ovalue) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename F>
CheckedError Parser::ParseVectorDelimiters(size_t& count, F body) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseAlignAttribute(const std::string& align_constant,
                                         size_t min_align, size_t* align) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseVector(const Type& vector_type, uoffset_t* ovalue,
                                 FieldDef* field, size_t fieldn) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseArray(Value& array) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseNestedFlatbuffer(Value& val, FieldDef* field,
                                           size_t fieldn,
                                           const StructDef* parent_struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseMetaData(SymbolTable<Value>* attributes) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseEnumFromString(const Type& type,
                                         std::string* result) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseHash(Value& e, FieldDef* field) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::TokenError() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseFunction(const std::string* name, Value& e) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::TryTypedValue(const std::string* name, int dtoken,
                                   bool check, Value& e, BaseType req,
                                   bool* destmatch) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseSingleValue(const std::string* name, Value& e,
                                      bool check_now) {
    __builtin_trap() /* STUB: not implemented */;
}

StructDef* Parser::LookupCreateStruct(const std::string& name,
                                      bool create_if_new, bool definition) {
    __builtin_trap() /* STUB: not implemented */;
}

const EnumVal* EnumDef::MinValue() const {
    __builtin_trap() /* STUB: not implemented */;
}
const EnumVal* EnumDef::MaxValue() const {
    __builtin_trap() /* STUB: not implemented */;
}

uint64_t EnumDef::Distance(const EnumVal* v1, const EnumVal* v2) const {
    __builtin_trap() /* STUB: not implemented */;
}

std::string EnumDef::AllFlags() const {
    __builtin_trap() /* STUB: not implemented */;
}

EnumVal* EnumDef::ReverseLookup(int64_t enum_idx,
                                bool skip_union_default) const {
    __builtin_trap() /* STUB: not implemented */;
}

EnumVal* EnumDef::FindByValue(const std::string& constant) const {
    __builtin_trap() /* STUB: not implemented */;
}

void EnumDef::SortByValue() {
    __builtin_trap() /* STUB: not implemented */;
}

void EnumDef::RemoveDuplicates() {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
void EnumDef::ChangeEnumValue(EnumVal* ev, T new_value) {
    __builtin_trap() /* STUB: not implemented */;
}

namespace EnumHelper {
template <BaseType E>
struct EnumValType {
  typedef int64_t type;
};
template <>
struct EnumValType<BASE_TYPE_ULONG> {
  typedef uint64_t type;
};
}  // namespace EnumHelper

struct EnumValBuilder {
  EnumVal* CreateEnumerator(const std::string& ev_name) {
    __builtin_trap() /* STUB: not implemented */;
}

  EnumVal* CreateEnumerator(const std::string& ev_name, int64_t val) {
    __builtin_trap() /* STUB: not implemented */;
}

  FLATBUFFERS_CHECKED_ERROR AcceptEnumerator(const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}

  FLATBUFFERS_CHECKED_ERROR AcceptEnumerator() {
    __builtin_trap() /* STUB: not implemented */;
}

  FLATBUFFERS_CHECKED_ERROR AssignEnumeratorValue(const std::string& value) {
    __builtin_trap() /* STUB: not implemented */;
}

  template <BaseType E, typename CTYPE>
  inline FLATBUFFERS_CHECKED_ERROR ValidateImpl(int64_t* ev, int m) {
    __builtin_trap() /* STUB: not implemented */;
}

  FLATBUFFERS_CHECKED_ERROR ValidateValue(int64_t* ev, bool next) {
    __builtin_trap() /* STUB: not implemented */;
}

  EnumValBuilder(Parser& _parser, EnumDef& _enum_def)
      : parser(_parser),
        enum_def(_enum_def),
        temp(nullptr),
        user_value(false) {
    __builtin_trap() /* STUB: not implemented */;
}

  ~EnumValBuilder() { delete temp; }

  Parser& parser;
  EnumDef& enum_def;
  EnumVal* temp;
  bool user_value;
};

CheckedError Parser::ParseEnum(const bool is_union, EnumDef** dest,
                               const char* filename) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::StartStruct(const std::string& name, StructDef** dest) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::CheckClash(std::vector<FieldDef*>& fields,
                                StructDef* struct_def, const char* suffix,
                                BaseType basetype) {
    __builtin_trap() /* STUB: not implemented */;
}

std::vector<IncludedFile> Parser::GetIncludedFiles() const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::HasCircularStructDependency() {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::SupportsOptionalScalars(const flatbuffers::IDLOptions& opts) {
    __builtin_trap() /* STUB: not implemented */;
}
bool Parser::SupportsOptionalScalars() const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::SupportsDefaultVectorsAndStrings() const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::SupportsAdvancedUnionFeatures() const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::SupportsAdvancedArrayFeatures() const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::Supports64BitOffsets() const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::SupportsUnionUnderlyingType() const {
    __builtin_trap() /* STUB: not implemented */;
}

Namespace* Parser::UniqueNamespace(Namespace* ns) {
    __builtin_trap() /* STUB: not implemented */;
}

std::string Parser::UnqualifiedName(const std::string& full_qualified_name) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseDecl(const char* filename) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseService(const char* filename) {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::SetRootType(const char* name) {
    __builtin_trap() /* STUB: not implemented */;
}

void Parser::MarkGenerated() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseNamespace() {
    __builtin_trap() /* STUB: not implemented */;
}

// Best effort parsing of .proto declarations, with the aim to turn them
// in the closest corresponding FlatBuffer equivalent.
// We parse everything as identifiers instead of keywords, since we don't
// want protobuf keywords to become invalid identifiers in FlatBuffers.
CheckedError Parser::ParseProtoDecl() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::StartEnum(const std::string& name, bool is_union,
                               EnumDef** dest) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseProtoFields(StructDef* struct_def, bool isextend,
                                      bool inside_oneof) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseProtoMapField(StructDef* struct_def) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseProtoKey() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseProtoCurliesOrIdent() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseProtoOption() {
    __builtin_trap() /* STUB: not implemented */;
}

// Parse a protobuf type, and map it to the corresponding FlatBuffer one.
CheckedError Parser::ParseTypeFromProtoType(Type* type) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::SkipAnyJsonValue() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseFlexBufferNumericConstant(
    flexbuffers::Builder* builder) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseFlexBufferValue(flexbuffers::Builder* builder) {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::ParseFlexBuffer(const char* source, const char* source_filename,
                             flexbuffers::Builder* builder) {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::Parse(const char* source, const char** include_paths,
                   const char* source_filename) {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::ParseJson(const char* json, const char* json_filename) {
    __builtin_trap() /* STUB: not implemented */;
}

std::ptrdiff_t Parser::BytesConsumed() const {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::StartParseFile(const char* source,
                                    const char* source_filename) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::ParseRoot(const char* source, const char** include_paths,
                               const char* source_filename) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::CheckPrivateLeak() {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::CheckPrivatelyLeakedFields(const Definition& def,
                                                const Definition& value_type) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::DoParse(const char* source, const char** include_paths,
                             const char* source_filename,
                             const char* include_filename) {
    __builtin_trap() /* STUB: not implemented */;
}

CheckedError Parser::DoParseJson() {
    __builtin_trap() /* STUB: not implemented */;
}

std::set<std::string> Parser::GetIncludedFilesRecursive(
    const std::string& file_name) const {
    __builtin_trap() /* STUB: not implemented */;
}

// Schema serialization functionality:

static flatbuffers::Offset<
    flatbuffers::Vector<flatbuffers::Offset<reflection::KeyValue>>>
SerializeAttributesCommon(const SymbolTable<Value>& attributes,
                          FlatBufferBuilder* builder, const Parser& parser) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool DeserializeAttributesCommon(
    SymbolTable<Value>& attributes, Parser& parser,
    const Vector<Offset<reflection::KeyValue>>* attrs) {
    __builtin_trap() /* STUB: not implemented */;
}

void Parser::Serialize() {
    __builtin_trap() /* STUB: not implemented */;
}

Offset<reflection::Object> StructDef::Serialize(FlatBufferBuilder* builder,
                                                const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool StructDef::Deserialize(Parser& parser, const reflection::Object* object) {
    __builtin_trap() /* STUB: not implemented */;
}

Offset<reflection::Field> FieldDef::Serialize(FlatBufferBuilder* builder,
                                              uint16_t id,
                                              const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool FieldDef::Deserialize(Parser& parser, const reflection::Field* field) {
    __builtin_trap() /* STUB: not implemented */;
}

Offset<reflection::RPCCall> RPCCall::Serialize(FlatBufferBuilder* builder,
                                               const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool RPCCall::Deserialize(Parser& parser, const reflection::RPCCall* call) {
    __builtin_trap() /* STUB: not implemented */;
}

Offset<reflection::Service> ServiceDef::Serialize(FlatBufferBuilder* builder,
                                                  const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool ServiceDef::Deserialize(Parser& parser,
                             const reflection::Service* service) {
    __builtin_trap() /* STUB: not implemented */;
}

Offset<reflection::Enum> EnumDef::Serialize(FlatBufferBuilder* builder,
                                            const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool EnumDef::Deserialize(Parser& parser, const reflection::Enum* _enum) {
    __builtin_trap() /* STUB: not implemented */;
}

flatbuffers::Offset<
    flatbuffers::Vector<flatbuffers::Offset<reflection::KeyValue>>>
EnumVal::SerializeAttributes(FlatBufferBuilder* builder,
                             const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool EnumVal::DeserializeAttributes(
    Parser& parser, const Vector<Offset<reflection::KeyValue>>* attrs) {
    __builtin_trap() /* STUB: not implemented */;
}

Offset<reflection::EnumVal> EnumVal::Serialize(FlatBufferBuilder* builder,
                                               const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool EnumVal::Deserialize(Parser& parser, const reflection::EnumVal* val) {
    __builtin_trap() /* STUB: not implemented */;
}

Offset<reflection::Type> Type::Serialize(FlatBufferBuilder* builder) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Type::Deserialize(const Parser& parser, const reflection::Type* type) {
    __builtin_trap() /* STUB: not implemented */;
}

flatbuffers::Offset<
    flatbuffers::Vector<flatbuffers::Offset<reflection::KeyValue>>>
Definition::SerializeAttributes(FlatBufferBuilder* builder,
                                const Parser& parser) const {
    __builtin_trap() /* STUB: not implemented */;
}

bool Definition::DeserializeAttributes(
    Parser& parser, const Vector<Offset<reflection::KeyValue>>* attrs) {
    __builtin_trap() /* STUB: not implemented */;
}

/************************************************************************/
/* DESERIALIZATION                                                      */
/************************************************************************/
bool Parser::Deserialize(const uint8_t* buf, const size_t size) {
    __builtin_trap() /* STUB: not implemented */;
}

bool Parser::Deserialize(const reflection::Schema* schema) {
    __builtin_trap() /* STUB: not implemented */;
}

std::string Parser::ConformTo(const Parser& base) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
