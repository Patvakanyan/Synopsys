template <typename T>
SharedPtr<T>::SharedPtr(T *val)
{
	if (val)
	{
		try
		{
			controlBlock = new PointerBlock<T>(val);
		}
		catch (...)
		{
			delete val;
			throw;
		}
	}
}

template <typename T>
SharedPtr<T>::SharedPtr(const SharedPtr &val) noexcept : controlBlock(val.controlBlock)
{
	if (controlBlock)
		++controlBlock->count;
}

template <typename T>
SharedPtr<T> &SharedPtr<T>::operator=(const SharedPtr &val) noexcept
{
	if (this != &val)
	{
		ControlBlock<T> *next = val.controlBlock;
		if (next)
			++next->count;
		clean();
		controlBlock = next;
	}
	return *this;
}

template <typename T>
SharedPtr<T>::SharedPtr(SharedPtr &&other) noexcept
	: controlBlock(other.controlBlock)
{
	other.controlBlock = nullptr;
}

template <typename T>
SharedPtr<T> &SharedPtr<T>::operator=(SharedPtr &&other) noexcept
{
	if (this != &other)
	{
		clean();
		controlBlock = other.controlBlock;
		other.controlBlock = nullptr;
	}
	return *this;
}

template <typename T>
void SharedPtr<T>::clean() noexcept
{
	if (!controlBlock)
		return;
	if (--controlBlock->count == 0)
		delete controlBlock;

	controlBlock = nullptr;
}

template <typename T>
SharedPtr<T>::~SharedPtr()
{
	clean();
}

template <typename T>
std::size_t SharedPtr<T>::getCount() const
{
	return controlBlock ? controlBlock->count : 0;
}

template <typename T>
T &SharedPtr<T>::operator*()
{
	return *controlBlock->get();
}

template <typename T>
T &SharedPtr<T>::operator*() const
{
	return *controlBlock->get();
}
