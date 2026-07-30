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

#ifndef FLATBUFFERS_UTIL_H_
#define FLATBUFFERS_UTIL_H_

#include <ctype.h>
#include <errno.h>

#include "flatbuffers/base.h"
#include "flatbuffers/stl_emulation.h"

#ifndef FLATBUFFERS_PREFER_PRINTF
#include <iomanip>
#include <sstream>
#else  // FLATBUFFERS_PREFER_PRINTF
#include <float.h>
#include <stdio.h>
#endif  // FLATBUFFERS_PREFER_PRINTF

#include <cmath>
#include <limits>
#include <string>

namespace flatbuffers {

// @locale-independent functions for ASCII characters set.

// Fast checking that character lies in closed range: [a <= x <= b]
// using one compare (conditional branch) operator.
inline bool check_ascii_range(char x, char a, char b) {
    __builtin_trap() /* STUB: not implemented */;
}

// Case-insensitive isalpha
inline bool is_alpha(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

// Check for uppercase alpha
inline bool is_alpha_upper(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

// Check (case-insensitive) that `c` is equal to alpha.
inline bool is_alpha_char(char c, char alpha) {
    __builtin_trap() /* STUB: not implemented */;
}

// https://en.cppreference.com/w/cpp/string/byte/isxdigit
// isdigit and isxdigit are the only standard narrow character classification
// functions that are not affected by the currently installed C locale. although
// some implementations (e.g. Microsoft in 1252 codepage) may classify
// additional single-byte characters as digits.
inline bool is_digit(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

inline bool is_xdigit(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

// Case-insensitive isalnum
inline bool is_alnum(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

inline char CharToUpper(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

inline char CharToLower(char c) {
    __builtin_trap() /* STUB: not implemented */;
}

// @end-locale-independent functions for ASCII character set

#ifdef FLATBUFFERS_PREFER_PRINTF
template <typename T>
size_t IntToDigitCount(T t) {
  size_t digit_count = 0;
  // Count the sign for negative numbers
  if (t < 0) digit_count++;
  // Count a single 0 left of the dot for fractional numbers
  if (-1 < t && t < 1) digit_count++;
  // Count digits until fractional part
  T eps = std::numeric_limits<T>::epsilon();
  while (t <= (-1 + eps) || (1 - eps) <= t) {
    t /= 10;
    digit_count++;
  }
  return digit_count;
}

template <typename T>
size_t NumToStringWidth(T t, int precision = 0) {
  size_t string_width = IntToDigitCount(t);
  // Count the dot for floating point numbers
  if (precision) string_width += (precision + 1);
  return string_width;
}

template <typename T>
std::string NumToStringImplWrapper(T t, const char* fmt, int precision = 0) {
  size_t string_width = NumToStringWidth(t, precision);
  std::string s(string_width, 0x00);
  // Allow snprintf to use std::string trailing null to detect buffer overflow
  snprintf(const_cast<char*>(s.data()), (s.size() + 1), fmt, string_width, t);
  return s;
}
#endif  // FLATBUFFERS_PREFER_PRINTF

// Convert an integer or floating point value to a string.
// In contrast to std::stringstream, "char" values are
// converted to a string of digits, and we don't use scientific notation.
template <typename T>
std::string NumToString(T t) {
    __builtin_trap() /* STUB: not implemented */;
}
// Avoid char types used as character data.
template <>
inline std::string NumToString<signed char>(signed char t) {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline std::string NumToString<unsigned char>(unsigned char t) {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline std::string NumToString<char>(char t) {
    __builtin_trap() /* STUB: not implemented */;
}

// Special versions for floats/doubles.
template <typename T>
std::string FloatToString(T t, int precision) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline std::string NumToString<double>(double t) {
    __builtin_trap() /* STUB: not implemented */;
}
template <>
inline std::string NumToString<float>(float t) {
    __builtin_trap() /* STUB: not implemented */;
}

// Convert an integer value to a hexadecimal string.
// The returned string length is always xdigits long, prefixed by 0 digits.
// For example, IntToStringHex(0x23, 8) returns the string "00000023".
inline std::string IntToStringHex(int i, int xdigits) {
    __builtin_trap() /* STUB: not implemented */;
}

// clang-format off
// Use locale independent functions {strtod_l, strtof_l, strtoll_l, strtoull_l}.
#if defined(FLATBUFFERS_LOCALE_INDEPENDENT) && (FLATBUFFERS_LOCALE_INDEPENDENT > 0)
  class ClassicLocale {
    #ifdef _MSC_VER
      typedef _locale_t locale_type;
    #else
      typedef locale_t locale_type;  // POSIX.1-2008 locale_t type
    #endif
    ClassicLocale();
    ~ClassicLocale();
    locale_type locale_;
    static ClassicLocale instance_;
  public:
    static locale_type Get() {
    __builtin_trap() /* STUB: not implemented */;
}
  };

  #ifdef _MSC_VER
    #define __strtoull_impl(s, pe, b) _strtoui64_l(s, pe, b, ClassicLocale::Get())
    #define __strtoll_impl(s, pe, b) _strtoi64_l(s, pe, b, ClassicLocale::Get())
    #define __strtod_impl(s, pe) _strtod_l(s, pe, ClassicLocale::Get())
    #define __strtof_impl(s, pe) _strtof_l(s, pe, ClassicLocale::Get())
  #else
    #define __strtoull_impl(s, pe, b) strtoull_l(s, pe, b, ClassicLocale::Get())
    #define __strtoll_impl(s, pe, b) strtoll_l(s, pe, b, ClassicLocale::Get())
    #define __strtod_impl(s, pe) strtod_l(s, pe, ClassicLocale::Get())
    #define __strtof_impl(s, pe) strtof_l(s, pe, ClassicLocale::Get())
  #endif
#else
  #define __strtod_impl(s, pe) strtod(s, pe)
  #define __strtof_impl(s, pe) static_cast<float>(strtod(s, pe))
  #ifdef _MSC_VER
    #define __strtoull_impl(s, pe, b) _strtoui64(s, pe, b)
    #define __strtoll_impl(s, pe, b) _strtoi64(s, pe, b)
  #else
    #define __strtoull_impl(s, pe, b) strtoull(s, pe, b)
    #define __strtoll_impl(s, pe, b) strtoll(s, pe, b)
  #endif
#endif

inline void strtoval_impl(int64_t *val, const char *str, char **endptr,
                                 int base) {
    __builtin_trap() /* STUB: not implemented */;
}

inline void strtoval_impl(uint64_t *val, const char *str, char **endptr,
                                 int base) {
    __builtin_trap() /* STUB: not implemented */;
}

inline void strtoval_impl(double *val, const char *str, char **endptr) {
    __builtin_trap() /* STUB: not implemented */;
}

// UBSAN: double to float is safe if numeric_limits<float>::is_iec559 is true.
FLATBUFFERS_SUPPRESS_UBSAN("float-cast-overflow")
inline void strtoval_impl(float *val, const char *str, char **endptr) {
    __builtin_trap() /* STUB: not implemented */;
}
#undef __strtoull_impl
#undef __strtoll_impl
#undef __strtod_impl
#undef __strtof_impl
// clang-format on

// Adaptor for strtoull()/strtoll().
// Flatbuffers accepts numbers with any count of leading zeros (-009 is -9),
// while strtoll with base=0 interprets first leading zero as octal prefix.
// In future, it is possible to add prefixed 0b0101.
// 1) Checks errno code for overflow condition (out of range).
// 2) If base <= 0, function try to detect base of number by prefix.
//
// Return value (like strtoull and strtoll, but reject partial result):
// - If successful, an integer value corresponding to the str is returned.
// - If full string conversion can't be performed, 0 is returned.
// - If the converted value falls out of range of corresponding return type, a
// range error occurs. In this case value MAX(T)/MIN(T) is returned.
template <typename T>
inline bool StringToIntegerImpl(T* val, const char* const str,
                                const int base = 0,
                                const bool check_errno = true) {
    __builtin_trap() /* STUB: not implemented */;
}

template <typename T>
inline bool StringToFloatImpl(T* val, const char* const str) {
    __builtin_trap() /* STUB: not implemented */;
}

// Convert a string to an instance of T.
// Return value (matched with StringToInteger64Impl and strtod):
// - If successful, a numeric value corresponding to the str is returned.
// - If full string conversion can't be performed, 0 is returned.
// - If the converted value falls out of range of corresponding return type, a
// range error occurs. In this case value MAX(T)/MIN(T) is returned.
template <typename T>
inline bool StringToNumber(const char* s, T* val) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline bool StringToNumber<int64_t>(const char* str, int64_t* val) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline bool StringToNumber<uint64_t>(const char* str, uint64_t* val) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline bool StringToNumber(const char* s, float* val) {
    __builtin_trap() /* STUB: not implemented */;
}

template <>
inline bool StringToNumber(const char* s, double* val) {
    __builtin_trap() /* STUB: not implemented */;
}

inline int64_t StringToInt(const char* s, int base = 10) {
    __builtin_trap() /* STUB: not implemented */;
}

inline uint64_t StringToUInt(const char* s, int base = 10) {
    __builtin_trap() /* STUB: not implemented */;
}

inline bool StringIsFlatbufferNan(const std::string& s) {
    __builtin_trap() /* STUB: not implemented */;
}

inline bool StringIsFlatbufferPositiveInfinity(const std::string& s) {
    __builtin_trap() /* STUB: not implemented */;
}

inline bool StringIsFlatbufferNegativeInfinity(const std::string& s) {
    __builtin_trap() /* STUB: not implemented */;
}

typedef bool (*LoadFileFunction)(const char* filename, bool binary,
                                 std::string* dest);
typedef bool (*FileExistsFunction)(const char* filename);

LoadFileFunction SetLoadFileFunction(LoadFileFunction load_file_function);

FileExistsFunction SetFileExistsFunction(
    FileExistsFunction file_exists_function);

// Check if file "name" exists.
bool FileExists(const char* name);

// Check if "name" exists and it is also a directory.
bool DirExists(const char* name);

// Load file "name" into "buf" returning true if successful
// false otherwise.  If "binary" is false data is read
// using ifstream's text mode, otherwise data is read with
// no transcoding.
bool LoadFile(const char* name, bool binary, std::string* buf);

// Save data "buf" of length "len" bytes into a file
// "name" returning true if successful, false otherwise.
// If "binary" is false data is written using ifstream's
// text mode, otherwise data is written with no
// transcoding.
// NOTE: this function is deprecated in favor of FileSaver class,
// but left here for compatibility.
bool SaveFile(const char* name, const char* buf, size_t len, bool binary);

// Save data "buf" into file "name" returning true if
// successful, false otherwise.  If "binary" is false
// data is written using ifstream's text mode, otherwise
// data is written with no transcoding.
// NOTE: this function is deprecated in favor of FileSaver class,
// but left here for compatibility.
inline bool SaveFile(const char* name, const std::string& buf, bool binary) {
    __builtin_trap() /* STUB: not implemented */;
}

// Functionality for minimalistic portable path handling.

// The functions below behave correctly regardless of whether posix ('/') or
// Windows ('/' or '\\') separators are used.

// Any new separators inserted are always posix.
FLATBUFFERS_CONSTEXPR char kPathSeparator = '/';

// Returns the path with the extension, if any, removed.
std::string StripExtension(const std::string& filepath);

// Returns the extension, if any.
std::string GetExtension(const std::string& filepath);

// Return the last component of the path, after the last separator.
std::string StripPath(const std::string& filepath);

// Strip the last component of the path + separator.
std::string StripFileName(const std::string& filepath);

std::string StripPrefix(const std::string& filepath,
                        const std::string& prefix_to_remove);

// Concatenates a path with a filename, regardless of whether the path
// ends in a separator or not.
std::string ConCatPathFileName(const std::string& path,
                               const std::string& filename);

// Replaces any '\\' separators with '/'
std::string PosixPath(const char* path);
std::string PosixPath(const std::string& path);

// This function ensure a directory exists, by recursively
// creating dirs for any parts of the path that don't exist yet.
void EnsureDirExists(const std::string& filepath);

// Obtains the relative or absolute path.
std::string FilePath(const std::string& project, const std::string& filePath,
                     bool absolute);

// Obtains the absolute path from any other path.
// Returns the input path if the absolute path couldn't be resolved.
std::string AbsolutePath(const std::string& filepath);

// Returns files relative to the --project_root path, prefixed with `//`.
std::string RelativeToRootPath(const std::string& project,
                               const std::string& filepath);

// To and from UTF-8 unicode conversion functions

// Convert a unicode code point into a UTF-8 representation by appending it
// to a string. Returns the number of bytes generated.
inline int ToUTF8(uint32_t ucc, std::string* out) {
    __builtin_trap() /* STUB: not implemented */;
}

// Converts whatever prefix of the incoming string corresponds to a valid
// UTF-8 sequence into a unicode code. The incoming pointer will have been
// advanced past all bytes parsed.
// returns -1 upon corrupt UTF-8 encoding (ignore the incoming pointer in
// this case).
inline int FromUTF8(const char** in) {
    __builtin_trap() /* STUB: not implemented */;
}

#ifndef FLATBUFFERS_PREFER_PRINTF
// Wraps a string to a maximum length, inserting new lines where necessary. Any
// existing whitespace will be collapsed down to a single space. A prefix or
// suffix can be provided, which will be inserted before or after a wrapped
// line, respectively.
inline std::string WordWrap(const std::string in, size_t max_length,
                            const std::string wrapped_line_prefix,
                            const std::string wrapped_line_suffix) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif  // !FLATBUFFERS_PREFER_PRINTF

inline bool EscapeString(const char* s, size_t length, std::string* _text,
                         bool allow_non_utf8, bool natural_utf8) {
    __builtin_trap() /* STUB: not implemented */;
}

inline std::string BufferToHexText(const void* buffer, size_t buffer_size,
                                   size_t max_length,
                                   const std::string& wrapped_line_prefix,
                                   const std::string& wrapped_line_suffix) {
    __builtin_trap() /* STUB: not implemented */;
}

// Remove paired quotes in a string: "text"|'text' -> text.
std::string RemoveStringQuotes(const std::string& s);

// Change th global C-locale to locale with name <locale_name>.
// Returns an actual locale name in <_value>, useful if locale_name is "" or
// null.
bool SetGlobalTestLocale(const char* locale_name,
                         std::string* _value = nullptr);

// Read (or test) a value of environment variable.
bool ReadEnvironmentVariable(const char* var_name,
                             std::string* _value = nullptr);

enum class Case {
  kUnknown = 0,
  // TheQuickBrownFox
  kUpperCamel = 1,
  // theQuickBrownFox
  kLowerCamel = 2,
  // the_quick_brown_fox
  kSnake = 3,
  // THE_QUICK_BROWN_FOX
  kScreamingSnake = 4,
  // THEQUICKBROWNFOX
  kAllUpper = 5,
  // thequickbrownfox
  kAllLower = 6,
  // the-quick-brown-fox
  kDasher = 7,
  // THEQuiCKBr_ownFox (or whatever you want, we won't change it)
  kKeep = 8,
  // the_quick_brown_fox123 (as opposed to the_quick_brown_fox_123)
  kSnake2 = 9,
};

// Convert the `input` string of case `input_case` to the specified
// `output_case`.
std::string ConvertCase(const std::string& input, Case output_case,
                        Case input_case = Case::kSnake);

}  // namespace flatbuffers

#endif  // FLATBUFFERS_UTIL_H_
