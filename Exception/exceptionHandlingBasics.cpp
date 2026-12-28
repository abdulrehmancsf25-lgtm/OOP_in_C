#include <iostream>
#include<stdexcept>
#include<string>
using namespace std;

int main() {
    try{
        string s1 = "hello how are you?" ;
        string s2 ;
        cout << s1.length() << endl ;
        s2 =  s1.substr(20,30) ;
        
    }
    catch(out_of_range e){
        cout << e.what() << endl ;
    }
    return 0;
}