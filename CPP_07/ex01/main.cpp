#include "iter.hpp"
#include <iostream>
#include <string>

template <typename T> void print(const T &x) { std::cout << x << " "; }

void increment(int &x) { x++; }

void addExclamation(std::string &s) { s += "!"; }

int main() {
  int numbers[] = {1, 2, 3, 4, 5};
  size_t numLen = 5;

  std::cout << "Before increment: ";
  ::iter(numbers, numLen, print<int>);
  std::cout << std::endl;

  ::iter(numbers, numLen, increment);

  std::cout << "After Increment: ";
  ::iter(numbers, numLen, print<int>);
  std::cout << std::endl;

  const int constNumbers[] = {10, 20, 30};

  std::cout << "Const array: ";
  ::iter(constNumbers, 3, print<int>);
  std::cout << std::endl;

  std::string words[] = {"hello", "42", "templates"};
  ::iter(words, 3, addExclamation);
  std::cout << "Strings: ";
  ::iter(words, 3, print<std::string>);
  std::cout << std::endl;

  return 0;
}