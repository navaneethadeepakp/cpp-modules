#include <Array.hpp>
#include <iostream>
#include <string>

int main() {
  std::cout << "----Default constructor empty array----" << std::endl;
  Array<int> empty;
  std::cout << "empty.size() = " << empty.size() << std::endl;
  try {
    std::cout << empty[0] << std::endl;
  } catch (const std::exception &e) {
    std::cout << "empty[0] threw: " << e.what() << std::endl;
  }

  std::cout << "\n----Parametrized constructor and default init----"
            << std::endl;
  Array<int> a(5);
  std::cout << "Default values: ";
  for (unsigned int i = 0; i < a.size(); i++)
    std::cout << a[i] << " ";
  std::cout << std::endl;

  for (unsigned int i = 0; i < a.size(); i++)
    a[i] = (i + 1) * 10;
  std::cout << "Filled at:       ";
  for (unsigned int i = 0; i < a.size(); i++)
    std::cout << a[i] << " ";
  std::cout << std::endl;

  std::cout << "\n----Copy constructor deep copy----" << std::endl;
  Array<int> b(a);
  std::cout << "a[0] = " << a[0] << std::endl;
  std::cout << "b[0] = " << b[0] << std::endl;
  b[0] = 999;
  std::cout << "a[0] = " << a[0] << std::endl;
  std::cout << "b[0] = " << b[0] << std::endl;

  std::cout << "\n----Copy assignment operator deep copy----" << std::endl;
  Array<int> c(2);
  c[0] = 1;
  c[1] = 2;
  std::cout << "c size before = " << c.size() << std::endl;
  c = a;
  std::cout << "a[0] = " << a[0] << std::endl;
  std::cout << "c[0] = " << c[0] << std::endl;
  std::cout << "c size after = " << c.size() << std::endl;
  c[0] = 888;
  std::cout << "a[0] = " << a[0] << std::endl;
  std::cout << "c[0] = " << c[0] << std::endl;

  std::cout << "\n----Out of bounds exception----" << std::endl;
  try {
    std::cout << a[5] << std::endl;
  } catch (const std::exception &e) {
    std::cout << "a[5] threw: " << e.what() << std::endl;
  }
  try {
    std::cout << a[-1] << std::endl;
  } catch (const std::exception &e) {
    std::cout << "a[-1] threw: " << e.what() << std::endl;
  }

  std::cout << "\n----Const array access----" << std::endl;
  const Array<int> d(a);
  std::cout << "d size = " << d.size() << ", d[2] = " << d[2] << std::endl;

  std::cout << "\n----String array----" << std::endl;
  Array<std::string> words(3);
  words[0] = "Hello";
  words[1] = "Cpp";
  words[2] = "07";
  for (unsigned int i = 0; i < words.size(); i++)
    std::cout << words[i] << " ";
  std::cout << std::endl;
  return 0;
}