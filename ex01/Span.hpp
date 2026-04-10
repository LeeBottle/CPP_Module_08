#ifndef SPAN_HPP
#define SPAN_HPP
#include <iostream>
#include <vector>
#include <exception>
#include <algorithm>

class Span
{
private:
	unsigned int 	_n;
	std::vector<int> _container;

public:
	Span ( void );
	Span ( unsigned int n );
	~Span ( void );
	Span( const Span& other );
	Span& operator=( const Span& other );

	void			addNumber( int n );
	unsigned int	shortestSpan( void ) const;
	unsigned int	longestSpan( void ) const;

	template <typename T>
	void addNumbers(T begin, T end) {
		if (_container.size() + std::distance(begin, end) > _n)
			throw std::runtime_error("Error: Span is full or range is too large");
		_container.insert(_container.end(), begin, end);
	}
};



#endif