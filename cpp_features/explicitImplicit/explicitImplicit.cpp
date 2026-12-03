#include <iostream>
#include "explicitImplicit.hpp"

int main()
{
	explicitInt a(4.5);
	// explicitInt b = 4; //error
	// explicitInt c{4.5};//error
	explicitInt d{4};
	implicitInt cc = 4.5;
	a();
	cc();
}
