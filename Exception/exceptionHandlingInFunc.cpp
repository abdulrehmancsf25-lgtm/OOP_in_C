#include <iostream>
#include<stdexcept>
using namespace std;

    // catch(...) catches any thing thrown 
    // catch(exception e) is the base class exception 

int main() {
       try {
    int x, y;
    cin >> x >> y;

    if (y == 0) {
        throw -1; // Explicitly throw before dividing
    }
    if(y == -1)
      throw runtime_error("exception occurred") ;
    cout << x / y << endl;
}
catch(const exception& e){  // accepts only exception class obj or derived obj 
    cout << e.what() ;
}
// catch (...) {           // it will not work here syntax error (always at last )
//     cout << "main catch" << endl;
// }
catch (int ) {
    cout << "division not possible" << endl;
}
        
// IMP CONCEPT
// const exception &e  VS exception e


    return 0;
}