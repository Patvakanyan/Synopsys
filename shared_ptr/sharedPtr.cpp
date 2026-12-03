#include "sharedPtr.hpp"
#include "make_shared.hpp"

#include <cassert>
#include <iostream>
#include <string>

void test_empty()
{
	SharedPtr<int> ptr;
	assert(ptr.getCount() == 0);

	ptr.clean();
	assert(ptr.getCount() == 0);
}

void test_copy()
{
	SharedPtr<int> first(new int(10));
	assert(*first == 10);
	assert(first.getCount() == 1);

	{
		SharedPtr<int> second(first);
		assert(first.getCount() == 2);
		assert(second.getCount() == 2);
		*second = 20;
		assert(*first == 20);
	}
	assert(first.getCount() == 1);
}

void test_assignment()
{
	SharedPtr<int> first(new int(10));
	SharedPtr<int> second(new int(20));
	second = first;
	assert(*second == 10);
	assert(first.getCount() == 2);
	assert(second.getCount() == 2);

	SharedPtr<int> empty;
	second = empty;
	assert(second.getCount() == 0);
	assert(first.getCount() == 1);
}

void test_cleanup()
{
	auto first = ::make_shared<int>(5);
	SharedPtr<int> second(first);

	first.clean();
	assert(first.getCount() == 0);
	assert(second.getCount() == 1);
	assert(*second == 5);

	first.clean(); // Cleaning an empty pointer is safe.
	assert(first.getCount() == 0);
}

void test_make_shared()
{
	auto number = ::make_shared<int>(42);
	assert(*number == 42);
	assert(number.getCount() == 1);

	auto zero = ::make_shared<int>();
	assert(*zero == 0);
	assert(zero.getCount() == 1);

	auto text = ::make_shared<std::string>(3, 'a');
	assert(*text == "aaa");
	assert(text.getCount() == 1);
}

int main()
{
	test_empty();
	test_copy();
	test_assignment();
	test_cleanup();
	test_make_shared();
	std::cout << "All tests passed.\n";
}
