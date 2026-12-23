#include<iostream>
#include <ctime>
char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char player, char computer);

int main(){
    char player, computer;
    while(true){
    player = getUserChoice();
    if(player == 'q'){
        std::cout<<"Program closed\n";
    break;
    }
    computer = getComputerChoice();
    std::cout<<"\nYour's choice: ";
    showChoice(player);
    std::cout<<"Computer's choice: ";
    showChoice(computer);
    chooseWinner(player, computer);
    }
    return 0;
}

char getUserChoice(){
    char player;
    do{
    std::cout<<"\n********************************";
    std::cout<<"\n*** ROCK-PAPER-SCISSOR GAME ***\n";
    std::cout<<"********************************";
    std::cout<<"\nChoose one of the following: \n";
    std::cout<< "'r' for rock\n'p' for paper\n's' for scissor\n'q' for quit\nEnter your choice: ";
    std::cin>>player;
    }while(player != 'r' && player != 'p' && player != 's' && player != 'q');
    return player;
}
char getComputerChoice(){
    srand(time(0));
    int num = rand() % 3 + 1;
    switch(num){
        case 1: return 'r';
        case 2: return 'p';
        case 3: return 's';
        default: std::cout<<"Error: random number generation problem";
        return '\0';
    }
    return 0;
}
void showChoice(char choice){
    switch(choice){
        case 'r': std::cout<< "Rock\n";
        break;
        case 'p': std::cout<< "Paper\n";
        break;
        case 's': std::cout<< "Scissor\n";
        break;
        default:
        std::cout<<"Error: Invalid value entered\n";
    }
}
void chooseWinner(char player, char computer){
    // if(player == 'r' && computer == 'r' || player == 's' && computer == 's' || player == 'p' && computer == 'p'){
    //     std::cout<<"\nIt's a tie!\n";
    // }
    // else if(player == 'r' && computer == 's' || player == 's' && computer == 'p' || player == 'p' && computer == 'r'){
    //     std::cout<<"\nYou Win!\n";
    // }
    // else if(computer == 'r' && player == 's' || computer == 's' && player == 'p' || computer == 'p' && player == 'r'){
    //     std::cout<<"\nYou Lose!\n";
    // }

    if(player == computer){
        std::cout<<"\nIt's a tie!\n";
    }
    else if((player == 'r' && computer == 's') || (player == 's' && computer == 'p') || (player == 'p' && computer == 'r')){
        std::cout<<"\nYou Win!\n";
    }
    else{
        std::cout<<"\nYou Lose\n";
    }
}