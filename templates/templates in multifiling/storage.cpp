#include "storage.h"
#include <iostream>
using namespace std;

template <typename T> // Ctor
Storage<T>::Storage(T value)
{
    this->tempVal = new T(value); // dynamic memory
}

template <typename T> // Dtor
Storage<T>::~Storage()
{
    delete this->tempVal;
}

template <typename T>
void Storage<T>::Print()
{
    cout << *(this->tempVal) << endl;
}
