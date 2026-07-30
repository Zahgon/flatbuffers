#include <stdexcept>
#include <cstdlib>
#ifndef FLATBUFFERS_INCLUDE_CODEGEN_NAMER_H_
#define FLATBUFFERS_INCLUDE_CODEGEN_NAMER_H_

#include "flatbuffers/util.h"

namespace flatbuffers {

// Options for Namer::File.
enum class SkipFile {
  None = 0,
  Suffix = 1,
  Extension = 2,
  SuffixAndExtension = 3,
};
inline SkipFile operator&(SkipFile a, SkipFile b) {
    __builtin_trap() /* STUB: not implemented */;
}
// Options for Namer::Directories
enum class SkipDir {
  None = 0,
  // Skip prefixing the -o $output_path.
  OutputPath = 1,
  // Skip trailing path seperator.
  TrailingPathSeperator = 2,
  OutputPathAndTrailingPathSeparator = 3,
};
inline SkipDir operator&(SkipDir a, SkipDir b) {
    __builtin_trap() /* STUB: not implemented */;
}

// `Namer` applies style configuration to symbols in generated code. It manages
// casing, escapes keywords, and object API naming.
// TODO: Refactor all code generators to use this.
class Namer {
 public:
  struct Config {
    // Symbols in code.

    // Case style for flatbuffers-defined types.
    // e.g. `class TableA {}`
    Case types;
    // Case style for flatbuffers-defined constants.
    // e.g. `uint64_t ENUM_A_MAX`;
    Case constants;
    // Case style for flatbuffers-defined methods.
    // e.g. `class TableA { int field_a(); }`
    Case methods;
    // Case style for flatbuffers-defined functions.
    // e.g. `TableA* get_table_a_root()`;
    Case functions;
    // Case style for flatbuffers-defined fields.
    // e.g. `struct Struct { int my_field; }`
    Case fields;
    // Case style for flatbuffers-defined variables.
    // e.g. `int my_variable = 2`
    Case variables;
    // Case style for flatbuffers-defined variants.
    // e.g. `enum class Enum { MyVariant, }`
    Case variants;
    // Seperator for qualified enum names.
    // e.g. `Enum::MyVariant` uses `::`.
    std::string enum_variant_seperator;

    // Configures, when formatting code, whether symbols are checked against
    // keywords and escaped before or after case conversion. It does not make
    // sense to do so before, but its legacy behavior. :shrug:
    // TODO(caspern): Deprecate.
    enum class Escape {
      BeforeConvertingCase,
      AfterConvertingCase,
    };
    Escape escape_keywords;

    // Namespaces

    // e.g. `namespace my_namespace {}`
    Case namespaces;
    // The seperator between namespaces in a namespace path.
    std::string namespace_seperator;

    // Object API.
    // Native versions flatbuffers types have this prefix.
    // e.g. "" (it's usually empty string)
    std::string object_prefix;
    // Native versions flatbuffers types have this suffix.
    // e.g. "T"
    std::string object_suffix;

    // Keywords.
    // Prefix used to escape keywords. It is usually empty string.
    std::string keyword_prefix;
    // Suffix used to escape keywords. It is usually "_".
    std::string keyword_suffix;
    // The casing used for keywords when escaping. For most languages, keywords
    // are case sensitive. PHP is an instance where some keywords are case
    // insensitive.
    enum class KeywordsCasing {
      CaseSensitive,
      CaseInsensitive,
    };
    KeywordsCasing keywords_casing;

    // Files.

    // Case style for filenames. e.g. `foo_bar_generated.rs`
    Case filenames;
    // Case style for directories, e.g. `output_files/foo_bar/baz/`
    Case directories;
    // The directory within which we will generate files.
    std::string output_path;
    // Suffix for generated file names, e.g. "_generated".
    std::string filename_suffix;
    // Extension for generated files, e.g. ".cpp" or ".rs".
    std::string filename_extension;
  };
  Namer(Config config, std::set<std::string> keywords)
      : config_(config), keywords_(std::move(keywords)) {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual ~Namer() {}

  template <typename T>
  std::string Method(const T& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Method(const std::string& pre, const std::string& mid,
                             const std::string& suf) const {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual std::string Method(const std::string& pre,
                             const std::string& suf) const {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual std::string Method(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Constant(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Function(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Variable(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  template <typename T>
  std::string Variable(const std::string& p, const T& s) const {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual std::string Variable(const std::string& p,
                               const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Namespace(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Namespace(const std::vector<std::string>& ns) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string NamespacedType(const std::vector<std::string>& ns,
                                     const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Returns `filename` with the right casing, suffix, and extension.
  virtual std::string File(const std::string& filename,
                           SkipFile skips = SkipFile::None) const {
    __builtin_trap() /* STUB: not implemented */;
}
  template <typename T>
  std::string File(const T& f, SkipFile skips = SkipFile::None) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Formats `directories` prefixed with the output_path and joined with the
  // right seperator. Output path prefixing and the trailing separator may be
  // skiped using `skips`.
  // Callers may want to use `EnsureDirExists` with the result.
  // input_case is used to tell how to modify namespace. e.g. kUpperCamel will
  // add a underscode between case changes, so MyGame turns into My_Game
  // (depending also on the output_case).
  virtual std::string Directories(const std::vector<std::string>& directories,
                                  SkipDir skips = SkipDir::None,
                                  Case input_case = Case::kUpperCamel) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string NormalizeKeywordCase(const std::string& name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string EscapeKeyword(const std::string& name) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Type(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}
  virtual std::string Type(const std::string& t, const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string ObjectType(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Field(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Variant(const std::string& s) const {
    __builtin_trap() /* STUB: not implemented */;
}

  virtual std::string Format(const std::string& s, Case casing) const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Denamespaces a string (e.g. The.Quick.Brown.Fox) by returning the last part
  // after the `delimiter` (Fox) and placing the rest in `namespace_prefix`
  // (The.Quick.Brown).
  virtual std::string Denamespace(const std::string& s,
                                  std::string& namespace_prefix,
                                  const char delimiter = '.') const {
    __builtin_trap() /* STUB: not implemented */;
}

  // Same as above, but disregards the prefix.
  virtual std::string Denamespace(const std::string& s,
                                  const char delimiter = '.') const {
    __builtin_trap() /* STUB: not implemented */;
}

  const Config config_;
  const std::set<std::string> keywords_;
};

}  // namespace flatbuffers

#endif  // FLATBUFFERS_INCLUDE_CODEGEN_NAMER_H_
