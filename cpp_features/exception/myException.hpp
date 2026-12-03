#pragma once

#include <stdexcept>


class myExcept : public std::exception
{
public:
	const char *what() const noexcept override
	{
		return "Error: Division by zero is not allowed.";
	}
};
