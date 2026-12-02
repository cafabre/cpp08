#include "Span.hpp"

Span::Span() : N(0) {}

Span::Span(unsigned int N) : N(N) {}

Span::~Span() {}

Span::Span(const Span &other) : N(other.N), numbers(other.numbers) {}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		N = other.N;
		numbers = other.numbers;
	}
	return *this;
}

void Span::addNumber(int number)
{
	if (numbers.size() >= N)
		throw std::runtime_error("Span is full");
	numbers.push_back(number);
}

int Span::shortestSpan() const
{
	if (numbers.size() < 2)
		throw std::runtime_error("Span is too small");

	std::vector<int> sorted(numbers);
	std::sort(sorted.begin(), sorted.end());

	int minSpan = sorted[1] - sorted[0];
	for (size_t i = 1; i + 1 < sorted.size(); ++i)
	{
		int diff = sorted[i + 1] - sorted[i];
		if (diff < minSpan)
			minSpan = diff;
	}
	return minSpan;
}

int Span::longestSpan() const
{
	if (numbers.size() < 2)
		throw std::runtime_error("Span is too small");
	return (*std::max_element(numbers.begin(), numbers.end())) - (*std::min_element(numbers.begin(), numbers.end()));
}
