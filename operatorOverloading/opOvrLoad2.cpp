#include <iostream>
#include<cstring>
using namespace std;
int main() {
            //   char* it = new char[5] ;
            //   char it1[5] = "wuth";
            //   char it2[5] = {'w','o','t','h','\0'};
            //   it[0] = 'w' ;
            //   it[1] = 'i';
            //   it[2]='t';
            //   it[3] = 'h' ;
            //   it[4] = '\0' ;
            //   cout << strlen(it) << " ";
            //   cout << strlen(it1)  << " " << strlen(it2) << endl ;

              char arr[5] ;
              char arr2[5];
            //  cin >> arr ;
            //  cout << arr  << endl ;
            //  cin >> arr2 ;
            //  cout << arr2 ;
 char arr3[5];

            cin >> arr  ; // if input "with alpha" cin ignores initial space 
            // and reads after it 
            // then " alpha\n" remain in buffer and stored in arr2
            // >> operator ignores whitespaces and \n 
             cout << arr  << endl ;
             cin >> arr2 ;
             cout << arr2  << endl ;
             cin.ignore(1000,'\n'); // removes \n from buffer 
             cin.getline(arr3, 10); // picks up the \n in buffer and stops immidiately
             cout << arr3 << endl ;
             
  // .get and .getline stops at \n
            
               

    return 0;
}