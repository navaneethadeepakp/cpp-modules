#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef>
#include <exception>

template <typename T> class Array {
private:
  T *data;
  unsigned int arraySize;

public:
  Array(void);
  Array(unsigned int n);
  Array(const Array &other);
  Array &operator=(const Array &other);
  ~Array();

  T &operator[](unsigned int index);
  const T &operator[](unsigned int index) const;
  unsigned int size(void) const;

  class OutOfBoundsException : public std::exception {
  public:
    virtual const char *what(void) const throw();
  };
};

#include "Array.tpp"

#endif