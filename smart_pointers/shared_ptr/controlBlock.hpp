#pragma once

#include <cstddef>
#include <memory>
#include <utility>

template <typename T>
struct ControlBlock
{
	std::size_t count = 1;

	virtual T *get() noexcept = 0;

	virtual ~ControlBlock() = default;
};

template <typename T>
struct PointerBlock : public ControlBlock<T>
{
	T *data;

	explicit PointerBlock(T *ptr)
		: data(ptr)
	{
	}

	T *get() noexcept override
	{
		return data;
	}

	~PointerBlock() override
	{
		delete data;
	}
};

template <typename T>
struct InplaceBlock : public ControlBlock<T>
{
	T data;

	template <typename... Args>
	explicit InplaceBlock(Args &&...args)
		: data(std::forward<Args>(args)...)
	{
	}

	T *get() noexcept override
	{
		return std::addressof(data);
	}
};
