/**************************
 * TNG033                 *
 * Lab 3: exercise 1      *
 **************************/

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>


// Function declarations:
std::string makeAnagram(std::string input);

int main() {
    // Feel free to modify
    // std::cout << "Enter input text file (complete path): ";
    std::string file_name = "../uppgift1_kort.txt";
    // std::cin >> file_name;

    std::ifstream file1{file_name};
    if (!file1) {
        std::cout << "Could not open input file!!\n";
        return 0;
    }

    // ADD CODE
    /*
    - Read one word
    - Make subject (sort)
    - Count if same
    - Loop
    - Write output to file

    How to store:
    A std::map<std::string, std::vector<std::string>>
    
    */

    std::map<std::string, std::vector<std::string>> Anagram;

    while(file1) {
        std::string newString;
        file1 >> newString;
        /*
            - make Anagram
            - Pushback anagram 
        */
       Anagram[makeAnagram(newString)].push_back(newString);

    }


}


std::string makeAnagram(std::string input) {
    std::sort(input.begin(), input.end());
    return input;
}