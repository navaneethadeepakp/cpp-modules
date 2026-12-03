#ifndef ARRAY_TPP
#define ARRAY_TPP

template <typename T> Array<T>::Array(void) : data(NULL), arraySize(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : data(n ? new T[n]() : NULL), arraySize(n) {}

template <typename T>
Array<T>::Array(const Array &other) : data(NULL), arraySize(0) {
  *this = other;
}

template <typename T> Array<T> &Array<T>::operator=(const Array &other) {
  if (this != &other) {
    T *newData = other.arraySize ? new T[other.arraySize]() : NULL;
    for (unsigned int i = 0; i < other.arraySize; i++)
      newData[i] = other.data[i];
    delete[] this->data;
    this->data = newData;
    this->arraySize = other.arraySize;
  }
  return *this;
}

template <typename T> Array<T>::~Array(void) { delete[] this->data; }

template <typename T> T &Array<T>::operator[](unsigned int index) {
  if (index >= this->arraySize)
    throw OutOfBoundsException();
  return this->data[index];
}

template <typename T> const T &Array<T>::operator[](unsigned int index) const {
  if (index >= this->arraySize)
    throw OutOfBoundsException();
  return this->data[index];
}

template <typename T> unsigned int Array<T>::size(void) const {
  return this->arraySize;
}

template <typename T>
const char *Array<T>::OutOfBoundsException::what(void) const throw() {
  return "Index out of bounds";
}

#endif