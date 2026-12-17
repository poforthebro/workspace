/**************************
 * TNG033                 *
 * Lab 3: exercise 3      *
 **************************/

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector> // Might delete
#include <set>
#include <algorithm>
#include<iterator>


int main() {
    // ADD CODE
    bool isMac = true;
    // std::vector<std::string> words;

    std::string file_name = "C:/Users/leoki201/Documents/ThisFolder/here/Labbar/lab_3/code/uppgift1.txt"; // CHange to ../uppgift1_kort.txt on reasonable machines(MacOS/Linux?)
    std::string output_file = "C:/Users/leoki201/Documents/ThisFolder/here/Labbar/lab_3/code/uppgift1_output.txt"; // CHange to ../uppgift1_output.txt on reasonable machines(MacOS/Linux?)
    
    if(isMac) {
        file_name = "../uppgift1.txt"; // CHange to ../uppgift1_kort.txt on reasonable machines(MacOS/Linux?)
        output_file = "../uppgift1_output.txt"; // CHange to ../uppgift1_output.txt on reasonable machines(MacOS/Linux?)

    } 
    // std::cin >> file_name;


    std::ifstream file1{file_name};
    std::ofstream outFile{output_file};
    if (!file1) {
        std::cout << "Could not open input file!!\n";
        return 0;
    }


    //Step 1. read all words
    std::istream_iterator<std::string> start(file1);
    std::istream_iterator<std::string> end;

    std::vector<std::string> words{start, end};



    std::map<std::string, int> Frequency;

    // Step 2. Create a frequency table of the words
    for(auto word : words) {
        ++Frequency[word]; // Uses default constructor to create map Frequency with int = 0 and then increments
    }

    // 3. Sort the frequency table in descending order of frequency. [Hint: another container may be useful here.]
    






}
