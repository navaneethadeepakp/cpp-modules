#include "MutantStack.hpp"
#include <list>
#include <vector>

int main() {
  MutantStack<int> mstack;
  mstack.push(5);
  mstack.push(17);
  std::cout << mstack.top() << std::endl;
  mstack.pop();
  std::cout << mstack.size() << std::endl;
  mstack.push(3);
  mstack.push(5);
  mstack.push(737);
  mstack.push(0);
  MutantStack<int>::iterator it = mstack.begin();
  MutantStack<int>::iterator ite = mstack.end();
  ++it;
  --it;
  std::cout << "elements in the conatainer" << std::endl;
  while (it != ite) {
    std::cout << *it << std::endl;
    ++it;
  }

  std::stack<int> s(mstack);
  std::cout << "\ns stack top: " << s.top() << std::endl;

  std::cout << "\nComparison Test: std::list" << std::endl;
  std::list<int> lst;
  lst.push_back(5);
  lst.push_back(17);
  std::cout << lst.back() << std::endl;
  lst.pop_back();
  std::cout << lst.size() << std::endl;
  lst.push_back(3);
  lst.push_back(5);
  lst.push_back(737);
  lst.push_back(0);
  std::list<int>::iterator lit = lst.begin();
  std::list<int>::iterator lite = lst.end();
  ++lit;
  --lit;
  std::cout << "elemsnts in the conatainer" << std::endl;
  while (lit != lite) {
    std::cout << *lit << std::endl;
    ++lit;
  }

  std::cout << "\nReverse Iteration" << std::endl;
  for (MutantStack<int>::reverse_iterator rit = mstack.rbegin(); rit != mstack.rend(); ++rit)
    std::cout << *rit << std::endl;

  std::cout << "\nTesting with vector" << std::endl;
  MutantStack<int, std::vector<int> > vecStack;
  vecStack.push(100);
  vecStack.push(200);
  vecStack.push(300);
  for (MutantStack<int, std::vector<int> >::iterator vit = vecStack.begin(); vit != vecStack.end(); ++vit)
    std::cout << *vit << " ";
  std::cout << std::endl;
  return 0;
}