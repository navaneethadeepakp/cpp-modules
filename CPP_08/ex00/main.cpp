#include "easyfind.hpp"
#include <deque>
#include <iostream>
#include <list>
#include <vector>

int main() {
  std::cout << "----std::vector----" << std::endl;
  std::vector<int> vec;
  vec.push_back(10);
  vec.push_back(20);
  vec.push_back(30);
  vec.push_back(20);

  try {
    std::vector<int>::iterator it = easyfind(vec, 20);
    std::cout << "Found: " << *it << " at index " << (it - vec.begin()) << std::endl;
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }

  try {
    std::vector<int>::iterator it = easyfind(vec, 99);
    std::cout << "Found: " << *it << " at index " << (it - vec.begin()) << std::endl;
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }

  std::list<int> lst;
  lst.push_back(1);
  lst.push_back(2);
  lst.push_back(3);
  lst.push_back(3);
  try {
    std::list<int>::iterator it = easyfind(lst, 3);
    std::cout << "Found: " << *it << " at index " << (std::distance(lst.begin(), it)) << std::endl;
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }

  try {
    std::list<int>::iterator it = easyfind(lst, 77);
    std::cout << "Found: " << *it << " at index " << (std::distance(lst.begin(), it)) << std::endl;
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }

  std::deque<int> deq;
  deq.push_back(22);
  deq.push_back(32);
  deq.push_back(42);
  deq.push_back(52);
  try {
    std::deque<int>::iterator it = easyfind(deq, 42);
    std::cout << "Found: " << *it << " at index " << (it - deq.begin()) << std::endl;
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }

  try {
    std::deque<int>::iterator it = easyfind(deq, 66);
    std::cout << "Found: " << *it << " at index " << (it - deq.begin()) << std::endl;
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }

  const std::vector<int> cvec(vec);
  try {
    std::vector<int>::const_iterator it = easyfind(cvec, 30);
    std::cout << "Found in const vector: " << *it << std::endl;
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << std::endl;
  }

  std::vector<int> emptyVec;
  try {
    easyfind(emptyVec, 0);
  } catch (const std::exception &e) {
    std::cout << "Searching in empty vector " << e.what() << std::endl;
  }
  return 0;
}