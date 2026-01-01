#include<iostream>
#include<fstream>
#include<string>
using namespace std;

// Class: Temp
// Purpose: stores information about each stuent
// Data members:
//   - name: name of the student
//   - roll_no: rollNo of the student
//   - father_name: father's name of the student
//   - mother_name: mother's name of the student
//   - address: address of the student
//   - search: rollNo of the student which we want to search
// Functions:
//   - addStudent(): add details of the new student
//   - viewAllStudent(): view detalis of all student
//   - searchStudent(): search details of a student
class Temp{
    string name,roll_no,father_name,mother_name,address,search;
    fstream file;
    public:
    void addStudent(){
        cout << "enter student name:";
        getline(cin,name);
        cout << "enter student roll no:";
        getline(cin,roll_no);
        cout << "enter student's father name:";
        getline(cin,father_name);
        cout << "enter student's mother name:";
        getline(cin,mother_name);
        cout << "enter student's address:";
        getline(cin,address);

        file.open("stu.txt",ios :: out | ios :: app);
        file << name << endl;
        file << roll_no << endl;
        file << father_name << endl;
        file << mother_name << endl;
        file << address << endl;
        file.close();
    }

    void viewAllStudent(){
        file.open("stu.txt",ios::in);
        getline(file,name,'\n');
        getline(file,roll_no,'\n');
        getline(file,father_name,'\n');
        getline(file,mother_name,'\n');
        getline(file,address,'\n'); 
        
        while(!file.eof()){
            cout << "student's name:" << name << endl;
            cout << "student's roll no:" << roll_no << endl;
            cout << "student's father name:" << father_name << endl;
            cout << "student's mother name:" << mother_name << endl;
            cout << "student's address:" << address << endl << endl;

            getline(file,name,'\n');
            getline(file,roll_no,'\n');
            getline(file,father_name,'\n');
            getline(file,mother_name,'\n');
            getline(file,address,'\n');            
        }
        file.close();
    }

    void searchStudent(){
        cout << "enter student's roll no:";
        getline(cin,search);

        file.open("stu.txt",ios::in);
        getline(file,name,'\n');
        getline(file,roll_no,'\n');
        getline(file,father_name,'\n');
        getline(file,mother_name,'\n');
        getline(file,address,'\n');
        while(!file.eof()){
            if(roll_no==search){
                cout << endl << "student's name:" << name << endl;
                cout << "student's roll no:" << roll_no << endl;
                cout << "student's father name:" << father_name << endl;
                cout << "student's mother name:" << mother_name << endl;
                cout << "student's address:" << address << endl;
            }
            getline(file,name,'\n');
            getline(file,roll_no,'\n');
            getline(file,father_name,'\n');
            getline(file,mother_name,'\n');
            getline(file,address,'\n');
        }
        file.close();
    }
};
// Class : Menu
// Function : makeChoice()
// object obj is created
// provides menu
// ask user to make a choice
// member functions are called using objects
class Menu{
    public:
    void makeChoice(){
        Temp obj;
        bool end=false;
        int choice;

        while(!end){
            cout <<"make your choice" <<endl << "1.add student" << endl << "2.view all student" << endl << "3.search student" << endl << "4.Exit" << endl << endl;
            cin >> choice;
            cin.ignore();

            switch(choice){
                case 1:{
                    obj.addStudent();
                    cout << endl;
                    break;
                }   
                case 2:{
                    obj.viewAllStudent();
                    cout << endl;
                    break;
                }
                case 3:{
                    obj.searchStudent();
                    cout << endl;
                    break;
                }
                case 4:{
                    end=true;
                    break;
                }
                default:{
                    cout<< "invalid choice";
                }
            }
        }
    }  
};
// Function:main()
// object M is created from class Menu
// member function of menu is called using object M
int main()
{
    Menu M;
    M.makeChoice();   
    return 0;
}