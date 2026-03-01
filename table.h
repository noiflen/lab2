#pragma once

class Table {
private:
    int data[100][100];
    int r;
    int c;
public:
    Table(int rows, int cols);
    int get_value(int row, int col);
    void set_value(int row, int col, int val);
    int n_rows();
    int n_cols();
    void print();
    double average();
};
