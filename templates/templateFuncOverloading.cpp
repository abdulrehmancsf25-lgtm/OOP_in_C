#include <iostream>
using namespace std;
void print(int x)
{
    std::cout << "Non-template int: " << x << '\n'; // function
}

template <typename T>
void print(T x)
{
    std::cout << "Template T: " << x << '\n'; // template
}

template <typename T>
void print(T *&ptr)
{
    std::cout << "Pointer template: " << *ptr << '\n'; // template taking pointer
}
// TEMPLATE IS OVERLOADED
int main()
{
    int x = 4;
    int *ptr = &x;

    print(x);
    print(ptr);

    char ch = 'A';
    print(ch);
    print(&ch);

    return 0;
}