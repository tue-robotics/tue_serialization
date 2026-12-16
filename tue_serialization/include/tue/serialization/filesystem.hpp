#ifndef TUE_SERIALIZATION_FILESYSTEM_HPP_
#define TUE_SERIALIZATION_FILESYSTEM_HPP_

#include <istream>
#include <string>
#include <vector>

#include "archive.hpp"
#include "input_archive.hpp"
#include "output_archive.hpp"

namespace tue
{
namespace serialization
{

bool toFile(const Archive& a, const std::string& filename);

bool fromFile(const std::string& filename, Archive& a);

} // namespace serialization

} // namespace tue

#endif
