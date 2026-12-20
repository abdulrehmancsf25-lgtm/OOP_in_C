#include <iostream>
using namespace std;
template<typename T>
class Box{
    private:
    T value ;
    public:
    Box(T value):value(value){}
    ~Box(){}
    void print(){
        cout << value << endl ;
    }
};
// specailized member function template
template<>
void Box<double>::print(){
        cout << scientific << this->value << endl ;
}
int main() {
    Box obj1(1) ;
    obj1.print() ;
    Box obj2(4.5);
    obj2.print();

    return 0;
}