#ifndef TUE_SERIALIZATION_CONVERSIONS_HPP_
#define TUE_SERIALIZATION_CONVERSIONS_HPP_

#include "archive.hpp"
#include "input_archive.hpp"
#include "output_archive.hpp"

#include <istream>
#include <ostream>
#include <vector>

namespace tue
{
namespace serialization
{

// ----------------------------------------------------------------------------------------------------

void convert(Archive& a, std::vector<unsigned char>& data);

void convert(const Archive& a, std::ostream& out);

void convert(std::istream& s, Archive& a);

void convert(std::istream& s, std::vector<unsigned char>& data, int d_offset = 0);

void convert(std::vector<unsigned char>& data, Archive& a);

void convert(const std::vector<unsigned char>& data, std::ostream& s, int d_offset = 0);

} // namespace serialization

} // namespace tue

#endif
