#include <stdexcept>
#include <cstdlib>
#include "codegen/python.h"

#include <set>
#include <sstream>
#include <string>
#include <utility>

namespace flatbuffers {
namespace python {
Version::Version(const std::string& version) {
    __builtin_trap() /* STUB: not implemented */;
}

bool Version::IsValid() const {
    __builtin_trap() /* STUB: not implemented */;
}

std::set<std::string> Keywords(const Version& version) {
    __builtin_trap() /* STUB: not implemented */;
}

const python::Import& python::Imports::Import(const std::string& module) {
    __builtin_trap() /* STUB: not implemented */;
}

const python::Import& python::Imports::Import(const std::string& module,
                                              const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}

const python::Import& python::Imports::Export(const std::string& module) {
    __builtin_trap() /* STUB: not implemented */;
}

const python::Import& python::Imports::Export(const std::string& module,
                                              const std::string& name) {
    __builtin_trap() /* STUB: not implemented */;
}
}  // namespace python
}  // namespace flatbuffers
