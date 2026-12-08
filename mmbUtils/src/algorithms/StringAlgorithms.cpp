#include "mmb/algorithms/StringAlgorithms.h"

namespace mmb
{
	void split(const std::string& _str, const std::string& _delimiter, std::vector<std::string>& _out)
	{
		_out = std::vector<std::string>();
		size_t index = 0;
		std::string trimmed = _str;

		while ((index = trimmed.find(_delimiter)) != std::string::npos)
		{
			_out.emplace_back(trimmed.substr(0, index));
			trimmed = trimmed.substr(index + 1);
		}
		_out.emplace_back(trimmed);
	}

} // namespace mmb