#include <iostream>
#include <chrono>
#include <thread>
using namespace std;

const string RESET  = "\033[0m";
const string RED    = "\033[31m";
const string YELLOW = "\033[33m";
const string GREEN  = "\033[32m";

void clear_screen(){
    #ifdef _WIN32
    system("cls");
    #else
    system("clear");
    // system("clear");
    #endif
    
}

int main()
{
    cout<<"\n<<<<<< TRAFFIC SIGNAL >>>>>>\n";
    cout<<"Enter the signal gap duration (in seconds): ";
    int gap;
    cin>>gap;
    for(int i = gap; i >= 0; i--){
        clear_screen();
        cout<<"\n<<<<<< TRAFFIC SIGNAL >>>>>>\n";
        cout<< RED;
        cout<<"\n -------- " <<endl;
        cout<<" | STOP |" <<endl;
        cout<<" -------- " <<endl;
        cout<< RESET;
        cout<<"    " <<i <<"\n";

        if(i <= 3){
            clear_screen();
            cout<<"\n<<<<<< TRAFFIC SIGNAL >>>>>>\n";
            cout<< YELLOW;
            cout<<"\n ------------ " <<endl;
            cout<<" | GET READY |" <<endl;
            cout<<" ------------ " <<endl;
            cout<< RESET;
            cout<<"      " <<i <<"\n";
        }
        this_thread::sleep_for(chrono::milliseconds(1500));
    }
    for(int i = gap; i >=0; i--){
        clear_screen();
        cout<<"\n<<<<<< TRAFFIC SIGNAL >>>>>>\n";
        cout<< GREEN;
        cout<<"\n -----" <<endl;        
        cout<<"| GO! |" <<endl;
        cout<<" ----- " <<endl;
        cout<< RESET;
        cout<<"   " <<i <<"\n";
        this_thread::sleep_for(chrono::milliseconds(1500));

    }
    return 0;
}