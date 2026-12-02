#include "Span.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <list>

int main()
{
	std::cout << "********** Subject example **********" << std::endl;
	try
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "********** 20.000 numbers **********" << std::endl;
	try
	{
		Span sp2(20000);
		std::vector<int> big;
		std::srand(static_cast<unsigned int>(std::time(NULL)));
		for (int i = 0; i < 20000; ++i)
			big.push_back(std::rand());
		sp2.addNumber(big.begin(), big.end());
		std::cout << "shortest: " << sp2.shortestSpan() << std::endl;
		std::cout << "longest:  " << sp2.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "********** Range from list **********" << std::endl;
	try
	{
		Span sp3(5);
		std::list<int> lst;
		lst.push_back(10);
		lst.push_back(20);
		lst.push_back(15);
		sp3.addNumber(lst.begin(), lst.end());
		std::cout << "shortest: " << sp3.shortestSpan() << std::endl;
		std::cout << "longest:  " << sp3.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "********** Exceptions **********" << std::endl;
    std::cout << "Try addNumber on a full span : " << std::endl;
	try
	{
		Span sp4(2);
		sp4.addNumber(1);
		sp4.addNumber(2);
		sp4.addNumber(3);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl << std::endl;
	}

    std::cout << "Try addNumber with a range on a full span : " << std::endl;
    try {
        Span sp5(2);
        sp5.addNumber(1);
        std::vector<int> range;
        range.push_back(10);
        range.push_back(20);
        sp5.addNumber(range.begin(), range.end());
    }
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl << std::endl;
	}

    std::cout << "Try shortestSpan on a span with 1 number : " << std::endl;
	try
	{
		Span sp5(1);
		sp5.addNumber(42);
		std::cout << sp5.shortestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl << std::endl;
	}

    std::cout << "Try longestSpan on a span with no numbers : " << std::endl;
	try
	{
		Span sp6(0);
		std::cout << sp6.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl << std::endl;
	}

	return 0;
}
