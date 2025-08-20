#pragma once

#include <vector>

class UnionFindTree {
    private:
        const int N;
        std::vector<int> par;
        std::vector<int> sizes;
    
    public:
        UnionFindTree(int n);

        int find(int x);
        void unite(int x, int y);
        bool same(int x, int y);
        void show();
        int size(int x);
};