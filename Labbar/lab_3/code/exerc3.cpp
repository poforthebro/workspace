/**************************
 * TNG033                 *
 * Lab 3: exercise 3      *
 **************************/

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <iterator>
#include <utility>

// Explicit Loops besides Step 2 are not allowed, create a compression algorithm, replace 10 most used words in a test file and replace them with special characters, saving space.

int main() {    

    //Mac Setup
    bool isMac = true;
    std::string file_name;
    // std::string file_name = "C:/Users/leoki201/Documents/ThisFolder/here/Labbar/lab_3/code/uppgift1.txt"; // CHange to ../uppgift1_kort.txt on reasonable machines(MacOS/Linux?)
    // std::string output_file = "C:/Users/leoki201/Documents/ThisFolder/here/Labbar/lab_3/code/uppgift1_output.txt"; // CHange to ../uppgift1_output.txt on reasonable machines(MacOS/Linux?)
    
    if(isMac) {
        file_name = "C:/Users/Poforthebro/source/repos/poforthebro/workspace/Labbar/lab_3/code/message.txt";
        // output_file = "../uppgift1_output.txt"; 
    } 
    // CHange to ../uppgift1_kort.txt on reasonable machines(MacOS/Linux?)
    // CHange to ../uppgift1_output.txt on reasonable machines(MacOS/Linux?)
    
    // std::cin >> file_name;

    // we are supposed to print to console, not file
    // std::ofstream outFile{output_file}; 

    // open file 
    std::ifstream file1{file_name};
    if (!file1) {
        std::cout << "Could not open input file!!\n";
        return 1;
    }


    
    //EXPLICIT LOOPS ARE NOT ALLOWED
    /*
    while(file1) {
        std::string newString;
        file1 >> newString;
        words.push_back(newString);
    }
    */


    // Step 1. read all words 
    std::vector<std::string> words{
        // So what do we do here? Successive reading! with iterator from istream, we can get all
        // words.
        std::istream_iterator<std::string>{file1},  // stays active till end of file
        std::istream_iterator<std::string>{}        // EOF check and end of stream
    };

    /*
    for(auto word : words) {
        auto iterator = std::find(Frequency.begin(), Frequency.end(), word);
        if(iterator == Frequency.end()) {
            Frequency.insert(word, 1);
        } else {
            *iterator->second += 1;
        }

    }*/
    // Explicit loops are allowed on step 2, what is a frequency table? just a 
    // Step 2. Create a frequency table of the words
    std::map<std::string, int> frequency;
    for (const auto& word : words) {
        ++frequency[word]; 
    }
    // actually did this type of thing in Python natural language course, use std::map. const for
    // nomodify and auto& for type deduction and nocopy. std::map creates a default constructor for the valuetype using the operator[] map itself is key-value pair, used extremely within
    // natural language processing, and is a python library as well.

    //step 3. sort the frequency table by value, and get the 10 most used words, yay, yet again this is from language proccessing.
    std::vector<std::pair<std::string, int>> sortedFreq(frequency.begin(), frequency.end());
    std::sort(sortedFreq.begin(), sortedFreq.end(), [](const auto& a, const auto& b) { //only needs a and b, captures nothing from the lambda operator.
        return a.second > b.second;  
    });
    /*
    what does this do?, we are creating new sorted frequency vector, copied over from frequency, std sorts (which i dont fully understand because it manages the sorting strategy
    , but it uses a lambda function to compare the counts and it gets a true or false value, sorts the vector downwards.
    
    */

    //step 4 create a normal string vector of index 0-9 most used words, 
    std::size_t count = std::min<std::size_t>(10,sortedFreq.size()); //size_t unsigned int for sizes, yay lab 2 and also bugfix with min function for sortedfreqs below 10
    std::vector<std::string> replace;
    std::transform(sortedFreq.begin(), sortedFreq.begin() + count,// using count we go up to 10 or less, back inserter is a weird
                   std::back_inserter(replace),  // name for a function that inserts at the back of the vector            
                   [](const auto& pair) { return pair.first; });  // we return top 10 words in a vector of 0-9. WE CANT USE PUSHPOP because of the vector restriction.


    // step 5 replacing in words! claude make it run 120 fps, make no mistakes. with $N index, hint use std::transform.
    std::transform(words.begin(), words.end(), words.begin(), // search through words
        [&replace](const std::string& word) { 
        auto search = std::find(replace.begin(), replace.end(), word);
        if (search != replace.end()) {
            auto index = std::distance(replace.begin(), search);
            return "$" + std::to_string(index);
        }
        return word;
    });
    // transform takes in whole of words, the destination being the same as the source and we get lambda to give us the access for replace vector, so now we have a word and a replace vector for each word in words,
    // we search through replace vector for every word, if we find it we get index and return index with dollar sign, otherwise we return the word itself. can it be done better? idk. distance used for index.

    // step 6 slightly deviating from what needs to be done, but printing out the words and their replacements, so we can visualise the compression.
    // index, for each word in replace, get reference for index, and the constant formats it with the words.
    int idx = 0;
    std::for_each(replace.begin(), replace.end(), [&idx](const std::string& word) { std::cout << "$" << idx++ << "= " << word << '\n'; }); // it directly takes replace

    // step 7 print out entire message in compressed format using cout
    std::cout << "\n\nCompressed message:\n";
    std::copy(words.begin(), words.end(),
              std::ostream_iterator<std::string>(std::cout, " ")); // since we are still not allowed to use loops, we use copy and another iterator to print out the words vector with spaces in between.
    std::cout << "\n";
}


    