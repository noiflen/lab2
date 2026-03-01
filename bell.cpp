#include "bell.h"
#include <iostream>
using namespace std;

Bell::Bell() {
    n = 0;
}

void Bell::sound() {
    if (n % 2 == 0) {
        cout << "ding" << endl;
    }
    else {
        cout << "dong" << endl;
    }
    n = n + 1;
}