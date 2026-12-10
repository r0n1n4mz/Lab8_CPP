#include"myVector.h"
#include<stdexcept>
#include<iostream>

int main(){
    std::cout << "Enter the number of rows and columns for the vector: ";
    int rows, cols;
    if (!(std::cin >> rows >> cols)) {
        std::cerr << "Invalid input. Please enter two integers." << std::endl;
        return 1; // Exit with an error code
    } else if (rows <= 0 || cols <= 0) {
        std::cerr << "Invalid input. Rows and columns must be greater than zero." << std::endl;
        return 1;
    } 
    
    try{
        myVector vec(rows, cols);
        std::cout << "Enter the values for the vector:" << std::endl;
        std::cin >> vec;

        std::cout << "The vector is:" << std::endl;
        std::cout << vec;

        int valueToSearch;
        std::cout << "Enter a value to search in the vector: ";
        if (!(std::cin >> valueToSearch)) {
            std::cerr << "Invalid input. Please enter an integer." << std::endl;
            return 1; // Exit with an error code
        }

        int index = vec.searchValue(valueToSearch);
        if (index != -1) {
            std::cout << "Value " << valueToSearch << " found at index: " << index << std::endl;
        } else {
            std::cout << "Value " << valueToSearch << " not found in the vector." << std::endl;
        }

        std::cout << "Max value in the vector: " << vec.getMax() << std::endl;
        std::cout << "Min value in the vector: " << vec.getMin() << std::endl;
        std::cout << "Number of rows: " << vec.getRowsize() << std::endl;
        std::cout << "Number of columns: " << vec.getColsize() << std::endl;

    } catch (const std::invalid_argument& e) {
        std::cerr << e.what() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "An unexpected error occurred: " << e.what() << std::endl;
    }
}