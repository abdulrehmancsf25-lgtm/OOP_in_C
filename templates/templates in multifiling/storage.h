// storage class
#pragma once

// Class member function specialization
template <typename T>
class Storage
{
private:
    T *tempVal;

public:
    Storage(T);
    ~Storage();
    void Print();
};