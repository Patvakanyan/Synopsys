#include <iostream>

class explicitInt
{
private:
	int _a;

public:
	explicit explicitInt(int a) : _a(a)
	{
	}
	void operator()()
	{
		std::cout << "ExplicitInt" << _a << std::endl;
	}
};

class implicitInt
{
private:
	int _a;

public:
	implicitInt(int a) : _a(a)
	{
	}
	void operator()()
	{
		std::cout << "Implicit" << _a << std::endl;
	}
};
