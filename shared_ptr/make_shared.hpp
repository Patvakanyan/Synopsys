#pragma once

#include "sharedPtr.hpp"
#include <utility>

template <typename T, typename... Args>
SharedPtr<T> make_shared(Args &&...args)
{
	SharedPtr<T> result;
	result.controlBlock = new InplaceBlock<T>(std::forward<Args>(args)...);
	return result;
}
