#pragma once
#include "D2.h"
#include "B2.h"

class D3 : protected D2, protected B2 {
    int d3;
public:
    D3(int x, int y, int z, int i) : D2(y, z), B2(i) {
        d3 = x;
    }
    ~D3() {}
    void show_D3() {
        cout << "class D3:" << endl;
        show_D2();
        show_B2();
        cout << "show_D3()" << endl << "D3::d3 = " << d3 << endl << endl;
    }
};