#ifndef MMB_UTILS_ALGORITHMS_STRING_ALGORITHMS_H
#define MMB_UTILS_ALGORITHMS_STRING_ALGORITHMS_H

#include <string>
#include <vector>

namespace mmb
{
	void split(const std::string& _str, const std::string& _delimiter, std::vector<std::string>& _out);

} // namespace mmb

#endif // Include guard MMB_UTILS_ALGORITHMS_STRING_ALGORITHMS_H