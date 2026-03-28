#pragma once
#include "B1.h"

class D2 : public B1 {
    int d2;
public:
    D2(int x, int y) : B1(y) {
        d2 = x;
    }
    ~D2() {}
    void show_D2() {
        cout << "class D2:" << endl;
        show_B1();
        cout << "show_D2()" << endl << "D2::d2 = " << d2 << endl << endl;
    }
};