#include "stock.h"

Stock::Stock() {
    n = 0;
    next_id = 0;
}

void Stock::Add(int w, int v) {
    ids[n] = next_id;
    ws[n] = w;
    vs[n] = v;
    n = n + 1;
    next_id = next_id + 1;
}

int Stock::GetByW(int min_w) {
    int best_id = -1;
    int pos = -1;
    for (int i = 0; i < n; i = i + 1) {
        if (ws[i] >= min_w) {
            if (best_id == -1 || ids[i] > best_id) {
                best_id = ids[i];
                pos = i;
            }
        }
    }
    if (pos != -1) {
        int res = ids[pos];
        for (int i = pos; i < n - 1; i = i + 1) {
            ids[i] = ids[i + 1];
            ws[i] = ws[i + 1];
            vs[i] = vs[i + 1];
        }
        n = n - 1;
        return res;
    }
    return -1;
}

int Stock::GetByV(int min_v) {
    int best_id = -1;
    int pos = -1;
    for (int i = 0; i < n; i = i + 1) {
        if (vs[i] >= min_v) {
            if (best_id == -1 || ids[i] > best_id) {
                best_id = ids[i];
                pos = i;
            }
        }
    }
    if (pos != -1) {
        int res = ids[pos];
        for (int i = pos; i < n - 1; i = i + 1) {
            ids[i] = ids[i + 1];
            ws[i] = ws[i + 1];
            vs[i] = vs[i + 1];
        }
        n = n - 1;
        return res;
    }
    return -1;
}