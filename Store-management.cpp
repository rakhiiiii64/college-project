#include<iostream>
#include<vector>
using namespace std;

class Product;
vector<Product>V; // V is the dynamic array of datatype Product which stores Product's details

//class: Product
//Data Member:
//      -quantity: quantity of products
//      -price: price of products
//      -product_name: name of products
//      -product_id: id of products
//      -search_id: id of products which user want to search
//      -remove_id: id of products which user want to remove
//Member Function:
//      -Add_Product(): add products and Prevent invalid states (negative price or negative quantity)
//      -Display_All_Product(): Display product's datails
//      -Remove_Product(): Remove product
//      -Search_Product(): search product's details
class Product{
    private:
    int quantity,price;
    string product_name,product_id,remove_id,search_id;
    public:
    void Add_Product(){
        cin.ignore();

        cout<<"enter Product name:";
        getline(cin,product_name);
        cout<<"enter Product id:";
        getline(cin,product_id);
        cout<<"enter Product quantity:";
        cin>>quantity;
        while(quantity<0){
            cout << "enter positive value:" << endl;
            cout<<"enter Product quantity:";
            cin>>quantity;
        }
        cout<<"enter Product price:";
        cin>>price;
        while(price<0){
            cout << "enter positive value:" << endl;
            cout<<"enter Product price:";
            cin>>price; 
        }

        V.push_back(*this);
    }

    void Remove_Product(){
        if(V.empty()){
            cout << "No Products Available" << endl;
            return;
        }
        cin.ignore();
        cout << "enter the id of the product you want to delete:";
        getline(cin,remove_id);

        for (int i = 0; i < V.size(); i++) {
            if (V[i].product_id == remove_id) {
                V.erase(V.begin() + i);
                cout << "Product removed successfully" << endl;
                return;
            }
            else{
                cout << "product not found" << endl;
            }
        }
    }
    
    void Display_All_Product(){
        if(V.empty()){
            cout << "No Products Available" << endl;
            return;
        }
        cout <<"--------------------------------------------------"<<endl;
        cout <<"                Product Details                   "<<endl;
        cout <<"--------------------------------------------------"<<endl;
        for(int i=0;i<V.size();i++){
            cout << "product id:" << V[i].product_id << endl;
            cout << "product name:" << V[i].product_name << endl;
            cout << "product quantity:" << V[i].quantity << endl;
            cout << "product price:" << V[i].price << endl;
            cout <<"--------------------------------------------------"<<endl;
        }
    }
    void Search_Product(){
        if(V.empty()){
            cout << "No Products Available" << endl;
            return;
        }
        cin.ignore();
        cout << "enter the id of the product you want to search:";
        getline(cin,search_id);

        for (int i = 0; i < V.size(); i++) {
            if (V[i].product_id == search_id) {
                cout << "product id:" << V[i].product_id << endl;
                cout << "product name:" << V[i].product_name << endl;
                cout << "product quantity:" << V[i].quantity << endl;
                cout << "product price:" << V[i].price << endl;
                cout << "Product searched successfully" << endl;
                return;
            }
            else{
                cout << "product not found" << endl;
            }
        }
    }
};
//class: MainMenu
//p: object of Class Product
//provide menu and ask user to make choice
//member function of product are called using object p
//Menu repeats until exit is choosen
class MainMenu{
    Product p;
    bool end=false;
    public:
    MainMenu(){
        while(!end){
            int choice;
            cout << "Make your choice\n1.Add Product\n2.Display All Products\n3.Remove Product\n4.Search Product\n5.Exit" << endl;
            cin >> choice;
            switch(choice){
                case 1:{
                    p.Add_Product();
                    break;
                }
                case 2:{
                    p.Display_All_Product();
                    break;
                }
                case 3:{
                    p.Remove_Product();
                    break;
                }
                case 4:{
                    p.Search_Product();
                    break;
                }
                case 5:{
                    end=true;
                    break;
                }
                default:{
                    cout << "invalid choice";
                }
            }
        }   
    }
};
//Fuction: main()
//M : object of class MainMenu
//constructor of MainMenu is called
int main(){
    MainMenu M;
    return 0;
}