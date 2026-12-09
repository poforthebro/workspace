/**************************
 * TNG033                 *
 * Lab 3: exercise 1      *
 **************************/

#include <iostream>
#include <fstream>
#include <string>

int main() {
    // Feel free to modify
    std::cout << "Enter input text file (complete path): ";
    std::string file_name;
    std::cin >> file_name;

    std::ifstream file1{file_name};
    if (!file1) {
        std::cout << "Could not open input file!!\n";
        return 0;
    }

    // ADD CODE
    


}