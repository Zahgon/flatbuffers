#include <stdexcept>
#include <cstdlib>
#include "binary_annotator.h"

#include <algorithm>
#include <cstdint>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

#include "flatbuffers/base.h"
#include "flatbuffers/reflection.h"
#include "flatbuffers/util.h"
#include "flatbuffers/verifier.h"

namespace flatbuffers {
namespace {

static bool BinaryRegionSort(const BinaryRegion& a, const BinaryRegion& b) {
    __builtin_trap() /* STUB: not implemented */;
}

static void SetError(BinaryRegionComment& comment, BinaryRegionStatus status,
                     std::string message = "") {
    __builtin_trap() /* STUB: not implemented */;
}

static BinaryRegion MakeBinaryRegion(
    const uint64_t offset = 0, const uint64_t length = 0,
    const BinaryRegionType type = BinaryRegionType::Unknown,
    const uint64_t array_length = 0, const uint64_t points_to_offset = 0,
    BinaryRegionComment comment = {}) {
    __builtin_trap() /* STUB: not implemented */;
}

static BinarySection MakeBinarySection(const std::string& name,
                                       const BinarySectionType type,
                                       std::vector<BinaryRegion> regions) {
    __builtin_trap() /* STUB: not implemented */;
}

static BinarySection MakeSingleRegionBinarySection(const std::string& name,
                                                   const BinarySectionType type,
                                                   const BinaryRegion& region) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsNonZeroRegion(const uint64_t offset, const uint64_t length,
                            const uint8_t* const binary) {
    __builtin_trap() /* STUB: not implemented */;
}

static bool IsPrintableRegion(const uint64_t offset, const uint64_t length,
                              const uint8_t* const binary) {
    __builtin_trap() /* STUB: not implemented */;
}

static BinarySection GenerateMissingSection(const uint64_t offset,
                                            const uint64_t length,
                                            const uint8_t* const binary) {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace

std::map<uint64_t, BinarySection> BinaryAnnotator::Annotate() {
    __builtin_trap() /* STUB: not implemented */;
}

uint64_t BinaryAnnotator::BuildHeader(const uint64_t header_offset) {
    __builtin_trap() /* STUB: not implemented */;
}

BinaryAnnotator::VTable* BinaryAnnotator::GetOrBuildVTable(
    const uint64_t vtable_offset, const reflection::Object* const table,
    const uint64_t offset_of_referring_table) {
    __builtin_trap() /* STUB: not implemented */;
}

void BinaryAnnotator::BuildTable(const uint64_t table_offset,
                                 const BinarySectionType type,
                                 const reflection::Object* const table) {
    __builtin_trap() /* STUB: not implemented */;
}

uint64_t BinaryAnnotator::BuildStruct(const uint64_t struct_offset,
                                      std::vector<BinaryRegion>& regions,
                                      const std::string referring_field_name,
                                      const reflection::Object* const object) {
    __builtin_trap() /* STUB: not implemented */;
}

void BinaryAnnotator::BuildString(const uint64_t string_offset,
                                  const reflection::Object* const table,
                                  const reflection::Field* const field) {
    __builtin_trap() /* STUB: not implemented */;
}

void BinaryAnnotator::BuildVector(
    const uint64_t vector_offset, const reflection::Object* const table,
    const reflection::Field* const field, const uint64_t parent_table_offset,
    const std::map<uint16_t, VTable::Entry> vtable_fields) {
    __builtin_trap() /* STUB: not implemented */;
}

std::string BinaryAnnotator::BuildUnion(const uint64_t union_offset,
                                        const uint8_t realized_type,
                                        const reflection::Field* const field) {
    __builtin_trap() /* STUB: not implemented */;
}

void BinaryAnnotator::FixMissingRegions() {
    __builtin_trap() /* STUB: not implemented */;
}

void BinaryAnnotator::FixMissingSections() {
    __builtin_trap() /* STUB: not implemented */;
}

bool BinaryAnnotator::ContainsSection(const uint64_t offset) {
    __builtin_trap() /* STUB: not implemented */;
}

const reflection::Object* BinaryAnnotator::RootTable() const {
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace flatbuffers
