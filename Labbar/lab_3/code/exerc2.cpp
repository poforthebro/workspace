/**************************
 * TNG033                 *
 * Lab 3: exercise 2      *
 **************************/

#include <iostream>
#include <string>
#include<map>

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
    
    while(std::cin >> lender >> taker >> total) {
        Friends[lender] += total;
        Friends[taker] -= total;
    }


}
