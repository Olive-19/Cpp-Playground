#include <iostream>
#include <vector>
using namespace std;
class Menu{
    private:
        string item;
        int price, itemNo;
    public:
        Menu(int ItemNo, string Item, int Price){
            itemNo = ItemNo;
            item = Item;
            price = Price;
        }
        string getItem(){
            return item;
        }
        int getItemNo(){
            return itemNo;
        }
        int getPrice(){
            return price;
        }
};
class Cafe{
    private:
        vector<Menu> ve;
    public:
        void add(int ItemNo, string Item, int Price){
            Menu menu(ItemNo, Item, Price);
            ve.push_back(menu);
        }
        void order(){
            for(int i = 0; i < ve.size(); i++){
                cout<<ve[i].getItemNo() <<". " <<ve[i].getItem() <<": " <<ve[i].getPrice() <<endl;
            }
            int num, quantity;
            while(true){
            cout<<"\nEnter the item number for order (press 0 to exit): "; cin>>num;
            if(num == 0)
            break;
            cout<<"Enter quantity of item: "; cin>>quantity;
            for(int i = 0; i < ve.size(); i++){
                if(num == ve[i].getItemNo()){
                    int total = quantity * ve[i].getPrice();
                    cout<<"Total bill: " <<total <<endl <<endl;
                }
            }
            }
        }
};
int main()
{
    Cafe cafe;
    cafe.add(1, "Chicken Burger", 50);
    cafe.add(2, "Veg Burger", 40);
    cafe.add(3, "Samosa", 20);
    cafe.add(4, "Veg Puff", 30);
    cafe.add(5, "Aloo Puff", 25);
    cafe.add(6, "Kachodi", 35);
    cafe.add(7, "Potato Chips", 10);
    cafe.add(8, "Omlet", 45);
    cafe.add(9, "Tea", 20);
    cafe.add(10, "Coffee", 30);
    cout<< "<<<<<< CAFETERIA MENU >>>>>>" <<endl <<endl;
    cafe.order();
    return 0;
}