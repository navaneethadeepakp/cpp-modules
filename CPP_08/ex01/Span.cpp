#include "Span.hpp"

Span::Span() : max_size(0) {}
Span::Span(unsigned int n) : max_size(n) {}
Span::Span(const Span &other)
    : max_size(other.max_size), numbers(other.numbers) {}
Span &Span::operator=(const Span &other) {
  if (this != &other) {
    max_size = other.max_size;
    numbers = other.numbers;
  }
  return *this;
}
Span::~Span() {}

void Span::addNumber(int number) {
  if (numbers.size() >= max_size)
    throw std::overflow_error("Span is already full");
  numbers.push_back(number);
}

unsigned int Span::shortestSpan() const {
  if (numbers.size() < 2)
    throw std::logic_error("Not enough numbers to find a span");
  std::vector<int> sorted(numbers);
  std::sort(sorted.begin(), sorted.end());

  unsigned int minSpan = static_cast<unsigned int>(
      static_cast<long>(sorted[1]) - static_cast<long>(sorted[0]));
  for (std::vector<int>::size_type i = 2; i < sorted.size(); i++) {
    unsigned int diff = static_cast<unsigned int>(static_cast<long>(sorted[i]) - static_cast<long>(sorted[i - 1]));
    if (diff < minSpan)
      minSpan = diff;
  }
  return minSpan;
}

unsigned int Span::longestSpan() const {
  if (numbers.size() < 2)
    throw std::logic_error("Not enough numbers to find a span");
  int minVal = *std::min_element(numbers.begin(), numbers.end());
  int maxVal = *std::max_element(numbers.begin(), numbers.end());
  return static_cast<unsigned int>(static_cast<long>(maxVal) - static_cast<long>(minVal));
}