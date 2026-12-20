#include <iostream>
#include<cstring>
using namespace std;
class Employee{
    public:
            inline static int cnt = 0 ;
            int age ;
            const int id ;
            char* name ;
            char** dependents ;
            public:
            Employee(const char* name , int age , int dep_no):age(age),id(++cnt){
                this -> name = new char[strlen(name)+1] ;
                // name 
                int i =0 ;
                for (; name[i] != '\0' ; i++) 
                      this -> name[i] = name[i] ;
                
                this -> name[i] = '\0' ;

                dependents = new char*[dep_no] ; // for dep_names of employee
                for(int i = 0 ; i < dep_no ; i++){
                    char buffer[100] ;
                    cin.getline(buffer,100,'\n');

                    dependents[i] = new char[strlen(buffer)+1] ;
                     int j=0 ;
                for (; buffer[j] != '\0' ; j++) 
                      this -> dependents[i][j] = buffer[j] ;
                
                this -> dependents[i][j] = '\0' ;
                }

            }
};
int main() {
            //  char* name = "abdul" ; error of const string in ptr
            // const char* name = "abdul" ;
            // cout << name;

          Employee E1("Arshad",53,4);

            cout << E1.id << endl ;
            cout <<"name : "<< E1.name << "  age : " <<E1.age << endl ;


    return 0;
}