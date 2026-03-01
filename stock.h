#pragma once

class Stock {
private:
    int ids[100];
    int ws[100];
    int vs[100];
    int n;
    int next_id;
public:
    Stock();
    void Add(int w, int v);
    int GetByW(int min_w);
    int GetByV(int min_v);
};