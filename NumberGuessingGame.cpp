#include<iostream>
#include<ctime>
int main()
{
    int num;
    int guess;
    int tries = 0;

    srand(time(NULL));
    num = (rand() % 100 + 1);
    std::cout<<"\n********************************";
    std::cout<<"\n***** NUMBER GUESSING GAME *****";
    std::cout<<"\n********************************";
    do{
        std::cout<<"\nChoose a number(1-100): ";
        std::cin>>guess;
        tries++;
        if(guess > num){
            std::cout<<"Too High\n";
        }
        else if(guess < num){
            std::cout<<"Too Low\n";
        }
        else{
            std::cout<<"\nCorrect!\n# of tries: " <<tries <<"\n";
        }
    } while(guess != num);
    return 0;
}