#ifndef MMB_UTILS_MATHS_QUICK_MATHS_H
#define MMB_UTILS_MATHS_QUICK_MATHS_H

#include <iostream>

namespace mmb
{
	template<typename T>
	T clamp(const T& _value, const T& _minInclusive, const T& _maxInclusive);

} // namespace mmb

#include <mmb/maths/QuickMaths.inl>

#endif // Include guard MMB_UTILS_MATHS_QUICK_MATHS_H