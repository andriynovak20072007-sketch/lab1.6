#include <iostream>
#include "Complex.h"
using namespace std;

int main() 
{
    Complex c1, c2, result;

    c1.Init(2, 3);
    c2.Init(1, 4);

    cout << "c1 = "; c1.Display();
    cout << "c2 = "; c2.Display();

    result = c1.Multiply(c2);
    cout << "Multiply: ";
    result.Display();

    result = c1.Subtract(c2);
    cout << "Subtract: ";
    result.Display();

    Complex arr[2];
    arr[0].Init(5, 6);
    arr[1].Init(7, 8);

    cout << "\nArray:\n";
    for (int i = 0; i < 2; i++) {
        arr[i].Display();
    }

    Complex c3;
    cout << "\nEnter complex: ";
    c3.Read();
    cout << "You entered: ";
    c3.Display();

    return 0;
}