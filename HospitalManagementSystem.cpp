#include<iostream>
#include<vector>
using namespace std;

typedef struct hospital{
    string name, address, bloodG;
    int age, contact;
}Hsptl;

vector<hospital> vh;

void banner(){
    cout<<"\n--------------------------------------";
    cout<<"\n<<< HOSPITAL MANAGEMENT SYSTEM >>>\n";
    cout<<"--------------------------------------\n";

}

int main()
{
    string n;
    int choice;
    char ctn;
    Hsptl hsptl;
    while(true){
        banner();
        cout<<"1. Admit patients\n2. Show all patients\n3. Dismiss patient\n4. Exit\nEnter your choice(1-4): ";
        cin>>choice;
        switch(choice){
            case 1:
            do{
                cout<<"Name: "; cin>>hsptl.name;
                cout<<"Age: "; cin>>hsptl.age;
                cout<<"Blood Group: "; cin>>hsptl.bloodG;
                cout<<"Address: "; cin>>hsptl.address;
                cout<<"Contact: "; cin>>hsptl.contact;
                vh.push_back(hsptl);
                for(int i = 0; i < vh.size(); i++){
                    system("clear");
                    cout<<"System: " <<i+1 <<" patient admitted" <<endl;
                }
                cout<<"Do you want to add more patients(y/n)?: "; cin>>ctn;
            }while(ctn != 'n' && ctn == 'y');
            break;
            case 2:
            system("clear");
            cout<<"\n";
            for(int i = 0; i< vh.size(); i++){
                cout<<"Name: " <<vh[i].name <<endl;
                cout<<"Age: " <<vh[i].age <<endl;
                cout<<"Blood Group: " <<vh[i].bloodG <<endl;
                cout<<"Contact: " <<vh[i].contact <<endl;
                cout<<"Address: " <<vh[i].address <<endl <<endl;
            }
            break;
            case 3:
            cout<<"Enter name of the patient to be dismissed: ";
            cin>>n;
            for(int i = 0; i < vh.size(); i++){
                if(n == vh[i].name){
                cout<<"\nName: " <<vh[i].name <<endl;
                cout<<"Age: " <<vh[i].age <<endl;
                cout<<"Blood Group: " <<vh[i].bloodG <<endl;
                cout<<"Contact: " <<vh[i].contact <<endl;
                cout<<"Address: " <<vh[i].address <<endl;
                vh.erase(vh.begin() + i);
                cout<<"System: Patient dismissed\n" <<endl;
            }
            }
            cout<<"System: Number of admitted patients: " <<vh.size() <<endl <<endl;
            break;
            case 4:
            cout<<"System: Session terminated\n";
            exit(0);
            break;
            default:
            cout<<"Error: Please enter a valid value.\n";
            continue;
        }
    }
    return 0;
}