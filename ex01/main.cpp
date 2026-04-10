#include "Span.hpp"
#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>

int main()
{
	std::cout << "=== Basic Test ===" << std::endl;
	try {
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		
		std::cout << "Shortest: " << sp.shortestSpan() << std::endl; // 2
		std::cout << "Longest: " << sp.longestSpan() << std::endl;  // 14
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n=== Exception Test (Full Span) ===" << std::endl;
	try {
		Span sp(2);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
	} catch (const std::exception& e) {
		std::cerr << "Expected Error: " << e.what() << std::endl;
	}

	std::cout << "\n=== Large Scale Test Manual (10,000 numbers) ===" << std::endl;
	try {
		unsigned int size = 10000;
		Span sp(size);
		
		std::srand(static_cast<unsigned int>(std::time(NULL)));
		for (unsigned int i = 0; i < size; ++i) {
			sp.addNumber(std::rand());
		}

		std::cout << "Successfully added " << size << " numbers." << std::endl;
		std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest: " << sp.longestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cerr << "Unexpected Error: " << e.what() << std::endl;
	}

	std::cout << "\n===  Large Scale Test Automatic (10,000 numbers) ===" << std::endl;
	try {
		std::vector<int> v(20000);
		std::generate(v.begin(), v.end(), std::rand);
		Span sp(20000);
		sp.addNumbers(v.begin(), v.end());

		std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest: " << sp.longestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	return 0;
}