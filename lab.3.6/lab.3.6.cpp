#include <iostream>
#include <Windows.h>
#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"

using namespace std;

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    B1 oB1(100);
    cout << "B1 oB1(100);" << endl;
    cout << "sizeof(B1) = " << sizeof(B1) << endl;
    cout << endl << "Ієрархія класу B1: " << endl;
    oB1.show_B1();
    cout << "------------------------" << endl;

    B2 oB2(200);
    cout << "B2 oB2(200);" << endl;
    cout << "sizeof(B2) = " << sizeof(B2) << endl;
    cout << endl << "Ієрархія класу B2: " << endl;
    oB2.show_B2();
    cout << "------------------------" << endl;

    D1 oD1(11, 12);
    cout << "D1 oD1(11, 12);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    cout << endl << "Ієрархія класу D1: " << endl;
    oD1.show_D1();
    cout << "------------------------" << endl;

    D2 oD2(21, 22);
    cout << "D2 oD2(21, 22);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    cout << endl << "Ієрархія класу D2: " << endl;
    oD2.show_D2();
    cout << "------------------------" << endl;

    D3 oD3(31, 32, 33, 34);
    cout << "D3 oD3(31, 32, 33, 34);" << endl;
    cout << "sizeof(D3) = " << sizeof(D3) << endl;
    cout << endl << "Ієрархія класу D3: " << endl;
    oD3.show_D3();
    cout << "------------------------" << endl;

    // Для D4 передаємо значення для всіх батьківських гілок
    D4 oD4(41, 42, 43, 44, 45, 46, 47);
    cout << "D4 oD4(41, 42, 43, 44, 45, 46, 47);" << endl;
    cout << "sizeof(D4) = " << sizeof(D4) << endl;
    cout << endl << "Ієрархія класу D4: " << endl;
    oD4.show_D4();

    return 0;
}