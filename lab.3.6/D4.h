#pragma once
#include "D1.h"
#include "D3.h"

class D4 : public D1, public D3 {
    int d4;
public:
    // Конструктор D4 приймає параметри для власного поля, а також для полів D1 та D3
    D4(int x, int d1_val, int b1_1_val, int d3_val, int d2_val, int b1_2_val, int b2_val)
        : D1(d1_val, b1_1_val), D3(d3_val, d2_val, b1_2_val, b2_val) {
        d4 = x;
    }
    ~D4() {}
    void show_D4() {
        cout << "class D4:" << endl;
        show_D1();
        show_D3();
        cout << "show_D4()" << endl << "D4::d4 = " << d4 << endl << endl;
    }
};