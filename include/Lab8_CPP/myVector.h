#pragma once

#include<iostream>
#include<vector>

class myVector {
    private:
        std::vector<std::vector<int>> data;
    public:
        myVector(int rows, int cols);
        myVector();

        void setValues(const size_t rowId, const size_t colId, const int value);
        int at(const size_t rowId, const size_t colId) const;
        int begin() const;
        int end() const;
        
        int searchValue(const int value) const;
        int getMax() const;
        int getMin() const;
        size_t getRowsize() const;
        size_t getColsize() const;

        friend std::ostream& operator<<(std::ostream& os, const myVector& vec) {
            for (const auto& row : vec.data) {
                for (const auto& value : row) {
                    os << value << " ";
                }
                os << std::endl;
            }
            return os;
        }
        friend std::istream& operator>>(std::istream& is, myVector& vec) {
            for (auto& row : vec.data) {
                for (auto& value : row) {
                    is >> value;
                }
            }
            return is;
        }
};