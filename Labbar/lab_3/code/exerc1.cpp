/**************************
 * TNG033                 *
 * Lab 3: exercise 1      *
 **************************/

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <set>
#include <algorithm>

using mapIt = std::map<std::string, std::set<std::string>>::iterator;


// Function declarations:
std::string makeAnagram(std::string input);
void writeSomeData(const std::set<std::string> in, std::ofstream& outstream);

int main() {
    // Feel free to modify
    // std::cout << "Enter input text file (complete path): ";
    bool isMac = false;

    std::string file_name = "C:/Users/Alina/source/repos/poforthebro/workspace/Labbar/lab_3/code/uppgift1.txt"; // CHange to ../uppgift1_kort.txt on reasonable machines(MacOS/Linux?)
    std::string output_file = "C:/Users/Alina/source/repos/poforthebro/workspace/Labbar/lab_3/code/uppgift1_output.txt"; // CHange to ../uppgift1_output.txt on reasonable machines(MacOS/Linux?)
    
    if(isMac) {
        file_name = "../uppgift1.txt"; 
        output_file = "../uppgift1_output.txt";

    } 
    // std::cin >> file_name;


    std::ifstream file1{file_name};
    std::ofstream outFile{output_file};
    if (!file1) {
        std::cout << "Could not open input file!!\n";
        return 0;
    }

    // ADD CODE
    /*
    - Read one word
    - Make subject (sort)
    - Count if same NOT needed since containers(vector of strings) knows its size
    - Loop
    - Write output to file

    How to store:
    A std::map<std::string, std::vector<std::string>>
    
    */

    std::map<std::string, std::set<std::string>> Anagram;
    int count = 0; // NUmber of words


    std::string newString;
    while(file1 >> newString) {
        /*
            - make Anagram
            - Insert in anagram 
        */
       Anagram[makeAnagram(newString)].insert(newString); // ANagram[key(subject)].insert(newWord)
        count++;
       
    }


    if (outFile) {
        outFile << "Number of words = " << count << "\n \n" << "-- ANAGRAMS -- \n";
    
    }
    
    for (mapIt it = Anagram.begin(); it != Anagram.end(); it++) {
        if (!outFile) {
            std::cout << "Could not open output file!!\n";
            return 0;
        }
        if (it->second.size() > 0) {
            writeSomeData(it->second, outFile);
         }

    }
}


// Pass by value since we want a copy
std::string makeAnagram(std::string input) {
    std::sort(input.begin(), input.end());
    return input;
}


void writeSomeData(const std::set<std::string> in, std::ofstream& outstream) {
    for (std::string element : in) {
        if (!outstream) {
            std::cout << "Could not open output file!!\n";
            return;
        }
        outstream << element << " ";
    }
    outstream << "--> " << in.size() << " words \n";
}
