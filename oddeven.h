#pragma once

class OddEvenSeparator {
private:
    int nums[100];
    int n;
public:
    OddEvenSeparator();
    void add_number(int x);
    void even();
    void odd();
};
