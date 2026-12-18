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


// Function headers:
std::vector<std::pair<std::string, int>> sortData(const std::map<std::string, int>& Freq);
std::vector<std::string> copy_n(const std::vector<std::pair<std::string, int>>& input, int n);
std::vector<std::string> compress(const std::vector<std::string>& words, const std::vector<std::string>& commonWords);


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
    

    std::vector<std::pair<std::string, int>> sortedByFrequency = sortData(Frequency);

    // 4. Copy the ten most common words (i.e. the first ten words in the container used in point 3) to a another std::vector<string> called replace.
    std::vector<std::string> replace = copy_n(sortedByFrequency, 10);

    /* 5. In vector words, replace any entry that also appears in vector replace with the token $N, where N is that word’s index in replace. Thus, the ten words become $0 through $9.
        [Hint: Use std::transform looping through the words vector and replacing the most frequent words with their index in the replace vector.]
    */
    words = compress(words, replace);
/*
Write a translation table with the following format to std::cout.
$0=word1
$1=word2
...
$9=word10
[Hint: std::for_each can be used here.]
*/
    printTable(replace, words);


}

std::vector<std::pair<std::string, int>> sortData(const std::map<std::string, int>& Freq) {

    std::vector<std::pair<std::string, int>> sortFreq(Freq.size());

        auto createVector = [](auto& Freq) {  
            std::pair<std::string, int> newPair = {Freq.first, Freq.second};
            return newPair;  
        }; // Return the value that transform should add to sortFreq

        auto compFunc = [](auto oneFreq, auto secondFreq) { return oneFreq.second > secondFreq.second; };

        std::transform(Freq.begin(), Freq.end(),  sortFreq.begin(), createVector);
        std::sort(sortFreq.begin(), sortFreq.end(), compFunc);

        return sortFreq;
}   

std::vector<std::string> copy_n(const std::vector<std::pair<std::string, int>>& input, int n) {
    std::vector<std::string> copy(n);

    auto vectorCreation = [] (auto& in) {
        return in.first;
    };

    std::transform(input.begin(), input.begin() + 10, copy.begin(), vectorCreation);

    return copy;
}


std::vector<std::string> compress(const std::vector<std::string>& words, const std::vector<std::string>& commonWords) {
    std::vector<std::string> wordsCompressed(words.size());


    auto compressWord = [&commonWords] (auto word) {
        auto it = std::find(commonWords.begin(), commonWords.end(), word);
        
        if(it != commonWords.end()) {
           std::string newString = "$" + (it - commonWords.begin());
            return newString; 
        }         
        return word;
    };


    std::transform(words.begin(), words.end(), wordsCompressed.begin(), compressWord);

    return wordsCompressed;
}

void printTable(const std::vector<std::string>& word, const std::vector<std::string>& commonWords) {


}
