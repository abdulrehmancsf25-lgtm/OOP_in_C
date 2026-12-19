#include <iostream>
using namespace std;
//template<class T>
// OR 
template<typename T>
void compare(T a , T b){
    cout << "Template version" << endl ;
    if(a < b)
     cout << a << " < " << b << endl ;
     else if(b < a )
     cout << b << " < " << a << endl ;
     else
      cout << b << " = " << a << endl ;

}

void compare(int a , int b){
    cout << "Function call" << endl ;
    if(a < b)
     cout << a << " < " << b << endl ;
     else if(b < a )
     cout << b << " < " << a << endl ;
     else
      cout << b << " = " << a << endl ;
}

// C++ 20 OR MORE
auto subtract(auto a , auto b){ // also work as template 
    return a -b ;
}

int main() {
              //  cout << subtract(5,4) << endl ;
             //   cout << subtract(2.2,1.1) << endl ;
           //   compare(4,5) ;
             // compare('a' ,'a') ;
            //   compare(3.3,4.3) ;

            cout << subtract<float>(3.4,4.5) ;
    return 0;
}
// #include <iostream>
// using namespace std;

// //Template Function
// template < typename T>
// void PrintFun(T a)
// {
//    cout << "simple template" << endl ;
//    cout<<a << endl ;
// }
// //Specialized Template Function
// template <>
// void PrintFun<double>(double a)
// {
//  cout << "Specialized template" << endl ;
// cout<<scientific<<a << endl; 
// }
// // simple function
// void PrintFun(double a){
// cout << "Function call " << endl;
// cout << a << endl ;
// }
// int main()
// {
//  PrintFun(3.2); //output: 3.200000e+000
//  //PrintFun<int>(3.4) ;
//  return 0 ;
// }

