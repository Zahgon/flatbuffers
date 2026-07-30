#include <stdexcept>
#include <cstdlib>
#include "annotated_binary_text_gen.h"

#include <algorithm>
#include <cstdint>
#include <fstream>
#include <ostream>
#include <sstream>
#include <string>

#include "binary_annotator.h"
#include "flatbuffers/base.h"
#include "flatbuffers/util.h"

namespace flatbuffers {
namespace {

struct OutputConfig {
  size_t largest_type_string = 10;

  size_t largest_value_string = 20;

  size_t max_bytes_per_line = 8;

  size_t offset_max_char = 4;

  char delimiter = '|';

  bool include_vector_contents = true;
};

static std::string ToString(const BinarySectionType type) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsOffset(const BinaryRegionType type) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
std::string ToString(T value) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
std::string ToValueString(const BinaryRegion& region, const uint8_t* binary) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
std::string ToValueString<std::string>(const BinaryRegion& region,
                                       const uint8_t* binary) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string ToValueString(const BinaryRegion& region,
                                 const uint8_t* binary,
                                 const OutputConfig& output_config) {
    __builtin_trap() /* STUB: not implemented */;
}

struct DocContinuation {
  // The start column where the value text first starts
  size_t value_start_column = 0;

  // The remaining part of the doc to print.
  std::string value;
};

static std::string GenerateTypeString(const BinaryRegion& region) {
    __builtin_trap() /* STUB: not implemented */;
}

static std::string GenerateComment(const BinaryRegionComment& comment,
                                   const BinarySection&) {
    __builtin_trap() /* STUB: not implemented */;
}

static void GenerateDocumentation(std::ostream& os, const BinaryRegion& region,
                                  const BinarySection& section,
                                  const uint8_t* binary,
                                  DocContinuation& continuation,
                                  const OutputConfig& output_config) {
    __builtin_trap() /* STUB: not implemented */;
}

static void GenerateRegion(std::ostream& os, const BinaryRegion& region,
                           const BinarySection& section, const uint8_t* binary,
                           const OutputConfig& output_config) {
    __builtin_trap() /* STUB: not implemented */;
}

static void GenerateSection(std::ostream& os, const BinarySection& section,
                            const uint8_t* binary,
                            const OutputConfig& output_config) {
    __builtin_trap() /* STUB: not implemented */;
}
}  // namespace

bool AnnotatedBinaryTextGenerator::Generate(
    const std::string& filename, const std::string& schema_filename,
    const std::string& output_filename) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
