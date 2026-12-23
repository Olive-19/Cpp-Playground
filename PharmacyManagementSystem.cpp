#include<iostream>
#include<vector>
#include<fstream>
using namespace std;
struct Pharmacy{
    int id;
    string name;
    int quantity;
    int price;
};
    Pharmacy phar;
    vector<Pharmacy> medics;

void add_data(){
    int choice;
    do{
        cout<<"ID: "; cin>> phar.id;
        cout<<"Name: "; cin>>phar.name;
        cout<<"Quantity: "; cin>>phar.quantity;
        cout<<"Price: "; cin>>phar.price;
        medics.push_back(phar);
        cout<<"System: Saved successfully\n";
        cout<<"Enter '0' to exit or '1' to continue: "; cin>>choice;
     } while(choice != 0 && choice == 1);
    }

void search_data(){
    string n;
    cout<<"Enter name to search: "; cin>>n;
    for(int i = 0; i < medics.size(); i++){
        if(n == medics[i].name){
            cout<<" ID: " << medics[i].id <<endl;
            cout<<" Name: " << medics[i].name <<endl;
            cout<<" Quantity: " << medics[i].quantity <<endl;
            cout<<" Price: " <<medics[i].price <<endl <<endl;
        }
    }
}

void delete_data(){
    string n;
    cout<<"Enter name to search: "; cin>>n;
    for(int i = 0; i < medics.size(); i++){
        if(n == medics[i].name){
            medics.erase(medics.begin()+i);
            cout<<"System: Record deleted " <<medics[i].name <<"\n";
        }
    }
}

void display_data(){
    for(int i = 0; i < medics.size(); i++)
    {
        cout<<"\nID: " <<medics[i].id <<endl;
        cout<<"Name: " <<medics[i].name <<endl;
        cout<<"Price: " <<medics[i].price <<endl;
        cout<<"Quantity: " <<medics[i].quantity <<endl <<endl;
    }
    ifstream in("medical.txt");
    if(!in){
        cout<<"Error: Could not open the file\n";
        return;
    }
    string line;
    while(getline(in, line)){
        cout<<line <<endl;
    }
    in.close();
}

void save_data(const vector<Pharmacy> & medics, const string & medical){
    ofstream out("medical.txt", ios::app);
    if(!out){
        cerr<<"Error: File not found " <<medical <<endl;
    }
    for(int i = 0; i < medics.size(); i++){
        out<<"ID: " <<medics[i].id <<"Name: " <<medics[i].name <<"Quantity: "<<medics[i].quantity <<"Price: " <<medics[i].price <<endl;
    }
    out.close();
    cout<<"System: Records saved successfully\n";
}

int main()
{
    int ch;
    while(true){
        cout<<"\n*** PHARMACY MANAGEMENT SYSTEM ***" <<endl;
        cout<<"1. Add medicines\n2. Search Medicines\n3. Delete Medicines\n4. Display all Medicines\n5. Save records to file\n6. Exit\n";
        cout<<"Enter your choice(1-6): ";
        cin>>ch;
        switch(ch){
            case 1:
            add_data();
            break;
            case 2:
            search_data();
            break;
            case 3:
            delete_data();
            break;
            case 4:
            display_data();
            break;
            case 5:
            save_data(medics, "medical.txt");
            break;
            case 6:
            cout<<"System: Session terminated\n";
            exit(0);
            break;
            default:
            cout<<"Error: Invalid choice\n";
        }
        }
    return 0;
}