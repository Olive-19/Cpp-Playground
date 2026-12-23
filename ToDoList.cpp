#include<iostream>
#include<string>
#include<fstream>
using namespace std;

// function definitions
void add_task();
void show_task();
int search_task();
void delete_task();
void update_task();
void banner();

typedef struct todolist
{
    int id;
    string task;
}ToDo;

int ID;

void banner(){
    cout<<"---------------------";
    cout<<"\n<<< TODO LIST >>>\n";
    cout<<"---------------------\n";
}

void add_task(){
    system("clear");
    banner();
    ToDo todo;
    cout<<"Enter new task: ";
    cin.get();
    getline(cin, todo.task);
    char save;
    cout<<"Save(y/n)?: ";
    cin>>save;
    if(save == 'y'){
        ID++;
        ofstream fout;
        fout.open("todo.txt", ios::app);
        fout<<"\n" << ID;
        fout<<"\n" <<todo.task;
        fout.close();

        char more;
        cout<<"Do you want to add more tasks(y/n)?: ";
        cin>>more;
        if(more == 'y'){
            add_task();
        }
        else{
            system("clear");
            cout<<"System: Task added succesfully\n";
            return;
        }
    }
}

void show_task(){
    system("clear");
    banner();
    todolist todo;
    ifstream fin;
    fin.open("todo.txt");
    cout<<"Task: " <<endl;
    while(!fin.eof()){
        fin>>todo.id;
        fin.ignore();
        getline(fin, todo.task);
        if(todo.task !=""){
            cout<<"\t" << todo.id <<": " <<todo.task <<endl;
        }
        else{
            cout<<"\tEmpty!" <<endl;
        }
    }
    fin.close();
    char exit;
    cout<<"Exit(y/n)?: ";
    cin>>exit;
    if(exit != 'y'){
        show_task();
    }
    system("clear");
}

int search_task(){
    system("clear");
    banner();
    int id;
    cout<<"Enter task id: ";
    cin>>id;
    todolist todo;
    ifstream fin("todo.txt");
    while(!fin.eof()){
        fin>> todo.id;
        fin.ignore();
        getline(fin, todo.task);
        if(todo.id == id){
            system("clear");
            cout<<"\t" << todo.id <<": " <<todo.task <<endl;
            return id;
        }
    }
    system("clear");
    cout<<"Error: Record not found\n";
    return 0;
}

void delete_task(){
    system("clear");
    int id = search_task();
    if(id != 0){
        char dlt;
        cout<<"Delete(y/n)?: ";
        cin>>dlt;
        if(dlt == 'y'){
            todolist todo;
            ofstream tempFile;
            tempFile.open("temp.txt");
            ifstream fin;
            fin.open("todo.txt");
            int index = 1;
            while(!fin.eof()){
                fin >>todo.id;
                fin.ignore();
                getline(fin, todo.task);
                if(todo.id != id){
                    tempFile <<"\n" <<index;
                    tempFile <<"\n" <<todo.task;
                    index++;
                    ID--;
                }
            }
            fin.close();
            tempFile.close();
            remove("todo.txt");
            rename("temp.txt", "todo.txt");
            system("clear");
            cout<<"System: Task deleted successfully\n";
        }
        else{
            system("clear");
            cout<<"Error: Task not deleted\n";
        }
    }
    
}

int main(){
    system("clear");
    while(true){
    banner();
    cout<<"1. Add Task\n2. Show Task\n3. Search Task\n4. Delete Task\n5. Exit\nEnter your choice(1-5): ";
    int choice;
    cin>>choice;
    switch(choice){
    case 1:
    add_task();
    break;
    case 2:
    show_task();
    break;
    case 3:
    search_task();
    break;
    case 4:
    delete_task();
    break;
    case 5:
    cout<<"System: Session terminated.\n";
    exit(0);
    break;
    default:
    cout<<"Error: Please enter a valid number.\n";
    continue;
    }
}
 return 0;
}