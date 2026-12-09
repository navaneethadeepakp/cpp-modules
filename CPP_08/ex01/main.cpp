#include "Span.hpp"
#include <climits>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <list>
#include <vector>

int main() {
  std::cout << "---- Subject Test ----" << std::endl;
  Span sp = Span(5);
  sp.addNumber(6);
  sp.addNumber(3);
  sp.addNumber(17);
  sp.addNumber(9);
  sp.addNumber(11);
  std::cout << sp.shortestSpan() << std::endl;
  std::cout << sp.longestSpan() << std::endl;

  std::cout << "\n---- Exception Tests ----" << std::endl;
  try {
    sp.addNumber(42);
  } catch (const std::exception &e) {
    std::cout << "Full Span -> " << e.what() << std::endl;
  }

  Span empty(5);
  try {
    empty.shortestSpan();
  } catch (const std::exception &e) {
    std::cout << "Empty Span -> " << e.what() << std::endl;
  }

  empty.addNumber(10);
  try {
    empty.longestSpan();
  } catch (const std::exception &e) {
    std::cout << "Single element Span -> " << e.what() << std::endl;
  }

  std::cout << "\n---- Edge Cases (INT_MIN / INT_MAX & Duplicates) ----" << std::endl;
  Span extremes(3);
  extremes.addNumber(INT_MIN);
  extremes.addNumber(INT_MAX);
  extremes.addNumber(INT_MAX);
  std::cout << "Shortest (duplicate): " << extremes.shortestSpan() << std::endl;
  std::cout << "Longest (INT_MAX - INT_MIN): " << extremes.longestSpan() << std::endl;

  std::cout << "\n---- 15000 Numbers via Iterator Range ----" << std::endl;
  std::srand(static_cast<unsigned int>(std::time(NULL)));
  std::vector<int> bigVec;
  for (int i = 0; i < 15000; ++i)
    bigVec.push_back(std::rand());

  Span bigSpan(15000);
  bigSpan.addNumber(bigVec.begin(), bigVec.end());

  std::cout << "Shortest span: " << bigSpan.shortestSpan() << std::endl;
  std::cout << "Longest span:  " << bigSpan.longestSpan() << std::endl;

  std::cout << "\n---- Range Overflow Test (std::list) ----" << std::endl;
  std::list<int> lst;
  lst.push_back(1);
  lst.push_back(2);
  lst.push_back(3);
  Span smallSpan(2);
  try {
    smallSpan.addNumber(lst.begin(), lst.end());
  } catch (const std::exception &e) {
    std::cout << "Range too large -> " << e.what() << std::endl;
  }

  return 0;
}