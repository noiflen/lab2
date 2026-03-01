#include "oddeven.h"
#include <iostream>
using namespace std;

OddEvenSeparator::OddEvenSeparator() {
    n = 0;
}

void OddEvenSeparator::add_number(int x) {
    nums[n] = x;
    n = n + 1;
}

void OddEvenSeparator::even() {
    for (int i = 0; i < n; i = i + 1) {
        if (nums[i] % 2 == 0) {
            cout << nums[i] << " ";
        }
    }
    cout << endl;
}

void OddEvenSeparator::odd() {
    for (int i = 0; i < n; i = i + 1) {
        if (nums[i] % 2 != 0) {
            cout << nums[i] << " ";
        }
    }
    cout << endl;
}