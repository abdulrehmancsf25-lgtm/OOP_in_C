#include <iostream>
using namespace std;
class Set{
        int * arr ;
        int size ;
    public:
            Set(int size){
                    this -> size = size ;
                    this -> arr = new int[size] ;
            }
        void takeIn(){
            int i = 0 ; 
            while(i < size ){
                cout << "ENTER INPUT " << endl ;
                int x  ;
                cin >> x ;
                arr[i++] = x ;
            }
        }

        

};
int main() {
    
    return 0;
}