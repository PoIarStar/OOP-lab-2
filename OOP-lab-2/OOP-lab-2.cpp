#include <iostream>
#include "Time.h"

using std::cin;
using std::cout;
using std::endl;


int main()
{
    
    Time a, b(23, 4, 6), c;
    //cin >> c;

    cout << a - 1 << endl;
    a--;
    cout << a << endl;
    cout << a + b << endl;
    cout << c << endl;
    cout << c - a << endl;

    cout << -4 / 2 << endl;

    cout << (a == a) << endl << (a <= b) << endl << (b != c) << endl << (b > c);
}
