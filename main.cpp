#include <iostream>
#include <Windows.h>
#include <stdlib.h>
#include <stdio.h>
#include "Header.h"
using namespace std;
using namespace complex;
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Complex x, y, res;
    x = x.Init(3, 4);
    y = y.Init(1, -2);
    cout << "х = "; x.Display();
    cout << "y = "; y.Display();
    res = x.add(y);
    cout << "х + y = "; res.Display();
    res = x.sub(y);
    cout << "х - y = "; res.Display();
    res = x.mul(y);
    cout << "х * y = "; res.Display();
    res = x.div(y);
    cout << "х / y = "; res.Display();
    cout << "x == y " << (x.equ(y) ? "так" : "ні") << endl;
    res = x.conj();
    cout << "conj(x) =  "; res.Display();
    return 0;
}