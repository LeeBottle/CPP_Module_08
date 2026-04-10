#include "Span.hpp"

Span::Span(void)
	: _n(0)
{
	//std::cout << "Span Default Constructor called" << std::endl;
}

Span::Span(unsigned int n)
	: _n(n)
{
	//std::cout << "Span Designated Constructor called" << std::endl;
	_container.reserve(n);
}

Span::~Span(void)
{
	//std::cout << "Array Destructor called" << std::endl;
}

Span::Span(const Span& other)
	: _n(other._n), _container(other._container)
{
	//std::cout << "Array Copy Constructor called" << std::endl;
}

Span& Span::operator=(const Span& other)
{
	//std::cout << "Array Copy Assignment Operator called" << std::endl;
	if (this != &other)
	{
		this->_n = other._n;
		this->_container = other._container;
	}
	return *this;
}

void Span::addNumber(int n)
{
	if (_container.size() >= _n)
		throw std::runtime_error("Error: Span is already full");
	_container.push_back(n);
}

unsigned int Span::shortestSpan(void) const
{
	if (_container.size() < 2)
		throw std::runtime_error("Not enough numbers to find a span");

	std::vector<int> sorted = _container;
	std::sort(sorted.begin(), sorted.end());

	unsigned int minSpan = -1;
	for (size_t i = 0; i < sorted.size() - 1; ++i)
	{
		unsigned int diff = sorted[i + 1] - sorted[i];
		if (diff < minSpan)
			minSpan = diff;
	}
	return minSpan;
}

unsigned int Span::longestSpan(void) const
{
	if (_container.size() < 2)
		throw std::runtime_error("Not enough numbers to find a span");
	int minVal = *std::min_element(_container.begin(), _container.end());
	int maxVal = *std::max_element(_container.begin(), _container.end());

	return static_cast<unsigned int>(maxVal - minVal);
}