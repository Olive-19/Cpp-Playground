#include<iostream>
using namespace std;
int main(){
    string questions[] = {"\n1. What year was C++ created ?",
                          "\n2. Who invented C++ ?",
                          "\n3. What is the predecessor of C++ ?",
                          "\n4. C++ is also known as ____"};

    string options[][4] = {{"A. 1959", "B. 1975", "C. 1985", "D. 1989"},
                          {"A. Guido van Rossum", "B. Bjarne Stroutsrup", "C. Dennis Ritchie", "D. James Gosgling"},
                          {"A. C", "B. Java", "C. QBASIC", "D. Python"},
                          {"A. Crr", "B. C+", "C. C#", "D. Cpp"}};

char answerKey[] = {'C', 'B', 'A', 'D'};
int size = sizeof(questions)/sizeof(questions[0]);
char guess;
int score = 0;
std::cout<<"\n*********************";
std::cout<<"\n***** QUIZ GAME *****";
std::cout<<"\n*********************\n";
for(int i = 0; i < size; i++){
    std::cout<< questions[i] << "\n";
    for(int j = 0; j < sizeof(options[i])/sizeof(options[i][0]); j++){
        std::cout<<options[i][j] <<"\n";
    }
    std::cout<<"Choose an option(a-d): ";
    std::cin >> guess;
    guess = toupper(guess); // To Upper Case
    if(guess == answerKey[i]){
        std::cout<<"\nCorrect!\n";
        score+=10;
    }
    else{
        std::cout<<"\nWrong!\n";
        std::cout<<"Answer: " << answerKey[i] <<"\n";
    }
}
std::cout<<"Result: " << score <<"\n";
return 0;
}