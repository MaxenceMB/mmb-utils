#ifndef MMB_UTILS_MATHS_QUICK_MATHS_INL
#define MMB_UTILS_MATHS_QUICK_MATHS_INL

#include <algorithm>

namespace mmb
{
	template<typename T>
	T clamp(const T& _value, const T& _minInclusive, const T& _maxInclusive)
	{
		return (std::max)((std::min)(_value, _maxInclusive), _minInclusive);
	}

} // namespace mmb

#endif // Include guard MMB_UTILS_MATHS_QUICK_MATHS_INL