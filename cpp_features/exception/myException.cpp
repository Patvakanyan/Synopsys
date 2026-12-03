#include "myException.hpp"
#include <iostream>
#include <stdexcept>

void makeExcept()
{
	throw myExcept();
}
void foo()
{
	try
	{
		makeExcept();
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << '\n';
		delete &e;
		throw myExcept();
	}
}

int main()
{
	try
	{
		foo();
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << '\n';
	}
}
