#include"storage.cpp"  // .cpp file not .h
// best practice
// if you want to add .h define all the class member function in .h not use .cpp
#include <iostream>
using namespace std;

int main() {
     Storage<int> temp1(3.4) ;
     temp1.Print() ;

    return 0;
}