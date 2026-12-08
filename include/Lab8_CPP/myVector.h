#pragma once

#include<iostream>
#include<vector>
#include<algorithm>

class myVector {
    private:
        std::vector<std::vector<int>> data;
    public:
        myVector(int rows, int cols);
        myVector();

        void setValues(const size_t rowId, const size_t colId, const int value);
        int at(const size_t rowId, const size_t colId) const;
        int front() const;
        int back() const;
        
        int getMax() const;
        int getMin() const;
        size_t getRowsize() const;
        size_t getColsize() const;

        friend std::ostream& operator<<(std::ostream& os, const myVector& vec);
        friend std::istream& operator>>(std::istream& is, myVector& vec);
};