/**************************
 * TNG033                 *
 * Lab 3: exercise 2      *
 **************************/

#include <iostream>
#include <string>
#include<map>
#include<algorithm>
#include<numeric>
#include<vector>
#include<utility>
#include <format>


// Function declarations
void outputData(std::ostream& os, const std::map<std::string, int>& Friends);
void displayMeanLoan(std::ostream& os, const std::map<std::string, int>& FriendMap);
void displayMeanDebt(std::ostream& os, const std::map<std::string, int>& Friends);

/*
AE EM 103
AN PS 190
EM BD 23
CK EM 15
FF CK 17
AE CK 9
PS FF 50
DH FF 35
DH EM 65
PS AN 75
FF CK 18
AE EM 91
JP FF 203
*/

int main() {
    // ADD CODE
    std::map<std::string, int> Friends;


    // <Payer name> <Receiver name> <price>
    // Positive value = lending money, negative value = owes money
    std::string lender;
    std::string taker;
    int total;
    
    std::cout << "Enter list of friend-to-friend loans:\n";

    while(std::cin >> lender >> taker >> total) {
        Friends[lender] += total;
        Friends[taker] -= total;
        // Use ctrl + z to stop inputting data (ctrl + d) on mac/linux
    }

    outputData(std::cout, Friends);
    displayMeanLoan(std::cout, Friends);
    displayMeanDebt(std::cout, Friends);
}


// Ouput total amount owed/ lended
void outputData(std::ostream& os, const std::map<std::string, int>& FriendMap) {
    os << "\n\nName \t \t Balance \n";
    std::vector<std::pair<std::string, int>> loan(FriendMap.size());

    auto createVector = [](const std::pair<std::string, int>& Friend) {  
        std::pair<std::string, int> newPair = {Friend.first, Friend.second};
        return newPair;  
    }; // Return the value that transform should add to loan

    auto print = [&os](const std::pair<std::string, int>& loanValue) {  os << loanValue.first << "\t \t       " << loanValue.second << "\n";       }; 

    auto compFunc = [](const std::pair<std::string, int>& oneLoan, std::pair<std::string, int> secondLoan) { return oneLoan.second > secondLoan.second; };

    std::transform(FriendMap.begin(), FriendMap.end(),  loan.begin(), createVector);
    std::sort(loan.begin(), loan.end(), compFunc);
    std::for_each(loan.begin(), loan.end(), print);

}

// Display mean lended amount
void displayMeanLoan(std::ostream& os, const std::map<std::string, int>& FriendMap) {
    auto compare = [](int total, auto& Friend){  return total += Friend.second < 0 ? 0 : Friend.second;   }; // Friend is std::pair<std::string, int>
    double sum = std::accumulate(FriendMap.begin(), FriendMap.end(), 0, compare);
    
    auto largerThan = [](auto& Friend){ return Friend.second > 0; };
    double num = std::count_if(FriendMap.begin(), FriendMap.end(), largerThan);

    double meanLoan = sum / num;

    os << std::format("\nMean loan amount: {:.2f} \n", meanLoan);
}

void displayMeanDebt(std::ostream& os, const std::map<std::string, int>& FriendMap) {
    auto compare = [](int total, auto& Friend){  return total += Friend.second > 0 ? 0 : Friend.second;   };
    double sum = std::accumulate(FriendMap.begin(), FriendMap.end(), 0, compare);
    
    auto largerThan = [](auto& Friend){ return Friend.second < 0; };
    double num = std::count_if(FriendMap.begin(), FriendMap.end(), largerThan);

    double meanLoanDebt = std::abs(sum / num);

    os << std::format("Mean debt amount: {:.2f} \n", meanLoanDebt);
}