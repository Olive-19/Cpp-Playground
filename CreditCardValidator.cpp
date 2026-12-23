/* 
---------------
Luhn Algorithm
---------------
1. Double every second digit from right to left. If the doubled number is 2 digits split them.
2. Add all single digits from step 1
3. Add all odd numbered digits from right to left
4. Sum results from steps 2 and 3
5. If step 4 is divisible by 10, # is valid

6011   0009   9013    9424
1 2 2   0 0    1 8 2   1 8 4
29

 0 1    0 9    0 3     4 4
21

29 + 21  = 50

50 % 10 = 0

6011000990139424 is a vaild card number
*/

#include<iostream>
using namespace std;

int getDigit(const int number);
int sumOddDigits(const string cardNumber);
int sumEvenDigits(const string cardNumber);

int main(){

    string cardNumber;
    int result = 0;
    std::cout<<"\n*********************************";
    std::cout<<"\n***** CREDIT CARD VALIDATOR *****";
    std::cout<<"\n*********************************\n";
    std::cout<<"\nEnter a credit card #: ";
    std::cin>>cardNumber;

    result = sumEvenDigits(cardNumber) + sumOddDigits(cardNumber);

    if(result % 10 == 0){
        cout<<"\n" <<cardNumber <<" is valid\n";
    }
    else{
        cout<<"\n"  <<cardNumber <<" is invalid\n";
    }
    return 0;

}
int getDigit(const int number){
    return number % 10 + (number / 10 % 10);
}
int sumOddDigits(const string cardNumber){
    int sum = 0;
    for(int i = cardNumber.size() - 1; i>=0; i-=2){
        sum += getDigit(cardNumber[i] - '0');
    }
    return sum;
}
int sumEvenDigits(const string cardNumber){
    int sum = 0;
    for(int i = cardNumber.size() - 2; i>=0; i-=2){
        sum += getDigit((cardNumber[i] - '0') * 2);
    }
    return sum;
}
