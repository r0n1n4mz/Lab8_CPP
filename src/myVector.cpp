 #include"myVector.h"
 #include<stdexcept>

myVector::myVector() {
    data = std::vector<std::vector<int>>(0, std::vector<int>(0));
}

myVector::myVector(int rows, int cols) {
    try {
        data = std::vector<std::vector<int>>(rows, std::vector<int>(cols));
    } catch (const std::bad_alloc& e) {
        throw std::invalid_argument("Failed to allocate memory for myVector");
    }
}

void myVector::setValues(const size_t rowId, const size_t colId, const int value){
    try {
        if (rowId >= data.size() || colId >= data[0].size()) {
            throw std::out_of_range("Index out of range");
        }
    } catch (const std::out_of_range& e) {
        throw std::invalid_argument("Index out of range");
    }
    data[rowId][colId] = value;
}

int myVector::at(const size_t rowId, const size_t colId) const {
    try {
        if (rowId >= data.size() || colId >= data[0].size()) {
            throw std::out_of_range("Index out of range");
        }
    } catch (const std::out_of_range& e) {
        throw std::invalid_argument("Index out of range");
    }
    return data[rowId][colId];
}

int myVector::begin() const {
    return data[0][0];
}

int myVector::end() const {
    return data[data.size()-1][data[0].size()-1];
}

int myVector::searchValue(const int value) const {
    try {
        if (data.empty() || data[0].empty()) {
            throw std::invalid_argument("Vector is empty");
        }
    } catch (const std::invalid_argument& e) {
        throw std::invalid_argument("Vector is empty");
    }
    for (size_t i = 0; i < data.size(); ++i) {
        for (size_t j = 0; j < data[i].size(); ++j) {
            if (data[i][j] == value) {
                return static_cast<int>(i * data[i].size() + j);
            }
        }
    }
    return -1; // Value not found
}

int myVector::getMax() const {
    int max = data[0][0];
    for (const auto& row : data) {
        for (const auto& value : row) {
            if (value > max) {
                max = value;
            }
        }
    }
    return max;
}

int myVector::getMin() const {
    int min = data[0][0];
    for (const auto& row : data) {
        for (const auto& value : row) {
            if (value < min) {
                min = value;
            }
        }
    }
    return min;
}

size_t myVector::getRowsize() const {
    return data.size();
}

size_t myVector::getColsize() const {
    return data[0].size();
}

