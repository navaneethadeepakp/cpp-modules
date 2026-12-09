#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <stdexcept>

template <typename T> typename T::iterator easyfind(T &conatainer, int value) {
  typename T::iterator it =
      std::find(conatainer.begin(), conatainer.end(), value);
  if (it == conatainer.end())
    throw std::runtime_error("Value not found in container");
  return it;
}

template <typename T>
typename T::const_iterator easyfind(const T &conatainer, int value) {
  typename T::const_iterator it =
      std::find(conatainer.begin(), conatainer.end(), value);
  if (it == conatainer.end())
    throw std::runtime_error("Value not found in container");
  return it;
}

#endif