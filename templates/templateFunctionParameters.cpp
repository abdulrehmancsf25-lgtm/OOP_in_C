#include <iostream>
using namespace std;
template<class T=int,int size=5>
class StaticArray{
    T arr[size] ;
    public:
    constexpr  getSize () const{ 
            return size ;
    }
    // if not constexpr
    // we can not use it as compile time variabel
     //like 
     // StaticArray<int,5> arr1 ;
    // int duplicate[arr1.getSize()]  -> not work here because size must be known at compile time
    T& operator[](int index){
        return arr[index] ;
    }
};
int main() {
            
    StaticArray<double,10> arr1 ;
    arr1[0] = 10.5 ;
    
    cout << arr1[0]<< endl ;

    // now by default
    StaticArray<> arr2  ; // int , 5
    arr2[0] = 10 ;
    cout << arr2[0] << endl ;
    return 0;
}