#include "table.h"
#include <iostream>
using namespace std;

Table::Table(int rows, int cols) {
    r = rows;
    c = cols;
    for (int i = 0; i < r; i = i + 1) {
        for (int j = 0; j < c; j = j + 1) {
            data[i][j] = 0;
        }
    }
}

int Table::get_value(int row, int col) {
    return data[row][col];
}

void Table::set_value(int row, int col, int val) {
    data[row][col] = val;
}

int Table::n_rows() {
    return r;
}

int Table::n_cols() {
    return c;
}

void Table::print() {
    for (int i = 0; i < r; i = i + 1) {
        for (int j = 0; j < c; j = j + 1) {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }
}

double Table::average() {
    int sum = 0;
    int cnt = 0;
    for (int i = 0; i < r; i = i + 1) {
        for (int j = 0; j < c; j = j + 1) {
            sum = sum + data[i][j];
            cnt = cnt + 1;
        }
    }
    if (cnt == 0) return 0;
    return (double)sum / cnt;
}