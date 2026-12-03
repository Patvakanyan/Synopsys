#pragma once

#include <cstddef>
#include "controlBlock.hpp"

template <typename T>
class SharedPtr
{
private:
	ControlBlock<T> *controlBlock = nullptr;

	template <typename U, typename... Args>
	friend SharedPtr<U> make_shared(Args &&...args);

public:
	explicit SharedPtr(T *val = nullptr);
	SharedPtr(const SharedPtr &val) noexcept;
	SharedPtr &operator=(const SharedPtr &val) noexcept;

	SharedPtr(SharedPtr &&other) noexcept;
	SharedPtr &operator=(SharedPtr &&other) noexcept;

	T &operator*();
	T &operator*() const;
	void clean() noexcept;
	std::size_t getCount() const;
	~SharedPtr();
};

#include "sharedPtr.ipp"
