#include<iostream>
using namespace std;

//Class: CustomerDetails
//Data members:
//   -customer_name: name of customer
//   -customer_phone_no: phone no of customer
//   -customer_address: address of customer
//Function:
//   -getCustomerDetails(): Ask customer to enter their details
//   -displaycustomerDetails(): Display details of customer
class CustomerDetails{
    string customer_name;
    string customer_phone_no;
    string customer_address;

    public:
    void getCustomerDetails(){
        cin.ignore();
        cout << "enter your name:"  ;
        getline(cin,customer_name);
        cout << "enter your address:" ;
        getline(cin,customer_address);
        cout << "enter your phone number:" ;
        getline(cin,customer_phone_no);
    }
    void displayCustomerDetails(){
        cout << "-------------------------------------------------"<< endl;
        cout << "               Customer Details                  "<<endl;
        cout << "-------------------------------------------------"<< endl;
        cout << "Name:" << customer_name << endl;
        cout << "Address:" << customer_address << endl;
        cout << "Phone number:" << customer_phone_no << endl;
    }
};
//Class: Welcome
//CD: object of CustomerDetails()
//constructor: prints welcome to ABC Mall 
//           : CD calls getCustomerDetails()
class Welcome{
    public:
    CustomerDetails CD;
    Welcome(){
        cout << "-------------------------------------------------"<< endl;
        cout << "             Welcome To ABC Mall                 "<<endl;
        cout << "-------------------------------------------------"<< endl;
        CD.getCustomerDetails();
    }
};
//Class: ProductDetails
//Data members:
//   -item_name: name of item
//   -no_of_item: quantity of item
//   -price: price of item
//Function:
//   -getProductDetails(): Ask customer to enter their product details
//   -displayProductDetails(): Display details of product
class ProductDetails{
    public:
    string item_name;
    int no_of_item,price;
    void getProductDetails(){
        cin.ignore();
        cout << "enter item name:" ;
        getline(cin,item_name);
        cout << "enter no of item:";
        cin >> no_of_item;
        cout << "enter price of the item:";
        cin >> price;
        
    }
    void displayProductDetails(){
        cout << "Item Name:" << item_name << endl;
        cout << "No of item:" << no_of_item << endl;
        cout << "Price:" << price << endl;
    }
};
//Class: Order
//Data members:
//   -n: number of item customer want to bye
//   -total_price: total price of all item
//   -total_item: total number of all item
//   -current_index: current index for product details
//Function:
//   -getOrder(): Ask customer to give their order
//Object:
//   -P[100]: object of ProductDetails
//          : calls getCustomerDetails()
class Order{
    public:
    int n;
    int total_price=0;
    int total_item=0;
    int current_index=0;
    ProductDetails P[100];
    void getOrder()
    {
        cout << "How many item do you want?" << endl;
        cin >> n;
        for(int i=0;i<n;i++){
            if(current_index>=100){
                cout << "maximum product limit reached" << endl;
            }
            P[current_index].getProductDetails();
            total_item=total_item+P[current_index].no_of_item;
            total_price=total_price+P[current_index].no_of_item*P[current_index].price;
            current_index++;
        }
    }
};
//Class: Bill
//Order &O,CustomerDetails &CD: reference data members
//Bill(Order &order,CustomerDetails &cd): constructor takes referenes
//O(order),CD(cd): initializes refrences
//Function:
//   -displayBill(): Display Bill
//                 : calls displayCustomerDetails() using CD
//                 : calls displayProductDetails() from class order 
class Bill
{
    public:
    Order &O;
    CustomerDetails &CD;
    Bill(Order &order,CustomerDetails &cd): O(order),CD(cd){}
    void displayBill(){
        cout << "-------------------------------------------------"<< endl;
        cout << "                   ABC Mall                    "<<endl;
        cout << "-------------------------------------------------"<< endl;
        CD.displayCustomerDetails();
        cout << "-------------------------------------------------"<< endl;
        cout << "                Product Details                  "<<endl;
        cout << "-------------------------------------------------"<< endl;
        for(int i=0;i<O.current_index;i++){
            O.P[i].displayProductDetails();
        }
        cout << "-------------------------------------------------"<< endl;
        cout << "Total Item:" << O.total_item << endl; 
        cout << "Total Price:" << O.total_price << endl;
        cout << "-------------------------------------------------"<< endl;
        cout << "                     Thank you                   "<<endl;
        cout << "-------------------------------------------------"<< endl;   
    }    
};
// Class Menu:
// Order O: object
// Bill B: object
// CustomerDetails &CD: reference data members
// B(O,CD): initializes the data member B before the constructor body runs
// contructor: provides menu
//           : obj O calls getOrder() and obj B calls displayBill() 
class Menu{
    public:
    Order O;
    Bill B;
    Menu(CustomerDetails  &CD):B(O,CD){
        bool end=false ;
        while(!end){
            cout << "make your choice" << endl;
            int choice;
            cout << "1.order\n2.bill\n3.exit" << endl;
            cin >> choice;
            switch(choice){
                case 1:{
                    O.getOrder();
                    break;
                }
                case 2:{
                    B.displayBill();
                    break;
                }
                case 3:{
                    end=true;
                    break;
                }
                default:{
                    cout << "invalid choice" << endl;
                }
            }    
        }
    }    
};
// Function: main()
// W,M:object 
// constructors are called
int main()
{
    Welcome W;
    Menu M(W.CD);
    return 0;
}