#include<iostream>
using namespace std;
int main(){
    int bill;
    cout<<"   ----MENU----  "<<endl;
    cout<<"1. Burger - 120 rs"<<endl;
    cout<<"2. Pizza - 250 rs"<<endl;
    cout<<"3. Fries - 80 rs"<<endl;
    cout<<"4. Cold Drink - 50 rs"<<endl;

    int choice;
    cout<<"Enter choice(1,2,3,4): ";
    cin>>choice;

    int quantity;
    cout<<"Enter quantity: ";
    cin>>quantity;

    switch(choice){
        case 1: 
            bill = quantity * 120;
            cout<<"The bill for burger is: "<<bill<<endl;
            break;

        case 2: 
            bill = quantity * 250;
            cout<<"The bill for pizza is: "<<bill<<endl;
            break;

        case 3: 
            bill = quantity * 80;
            cout<<"The bill for fries is: "<<bill<<endl;
            break;

        case 4: 
            bill = quantity * 50;
            cout<<"The bill for cold drink is: "<<bill<<endl;
            break;

        default:
            cout<<"Invalid input"<<endl;
            break;
    }

    return 0;
}