#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>
#include <algorithm>
#include <iterator>

class Span
{
private:
	unsigned int N;
	std::vector<int> numbers;

public:
	Span();
	Span(unsigned int N);
	Span(const Span &other);
	Span &operator=(const Span &other);
	~Span();

	void addNumber(int number);

	template <typename InputIt>
	void addNumber(InputIt begin, InputIt end)
	{
		if (static_cast<unsigned long>(numbers.size()) + static_cast<unsigned long>(std::distance(begin, end)) > N)
			throw std::runtime_error("Span is full");
		numbers.insert(numbers.end(), begin, end);
	}

	int shortestSpan() const;
	int longestSpan() const;
};

#endif
