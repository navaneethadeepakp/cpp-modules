#ifndef SPAN_HPP
#define SPAN_HPP

#include <algorithm>
#include <iterator>
#include <stdexcept>
#include <vector>

class Span {
private:
  unsigned int max_size;
  std::vector<int> numbers;

public:
  Span();
  Span(unsigned int n);
  Span(const Span &other);
  Span &operator=(const Span &other);
  ~Span();

  void addNumber(int number);
  unsigned int shortestSpan() const;
  unsigned int longestSpan() const;

  template <typename T>
  void addNumber(T first, T last) {
    long dist = std::distance(first, last);
    if (dist < 0 || static_cast<unsigned long>(dist) > static_cast<unsigned long>(max_size - numbers.size()))
      throw std::overflow_error("Span cannot fit the given integer");
    numbers.insert(numbers.end(), first, last);
  }
};

#endif
