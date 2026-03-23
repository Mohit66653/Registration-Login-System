#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
     char choice;
     cout<<"\nWelcome to the Registration and Login System!"<<endl;
     cout<<"\nPlease select an option:"<<endl;
     cout<<"\n1. Signup"<<endl;
     cout<<"\n2. Login"<<endl;
     cout<<"\n3. Forgot Password"<<endl;
     cout<<"\n4. Exit"<<endl;
     cout<<"\nEnter your choice: ";
     cin>>choice;
     switch(choice){
        case '1':{
            string username,password;
            cout<<"\nEnter your username: ";
            cin>>username;
            cout<<"\nEnter your password: ";
            cin>>password;
            ofstream file("users.txt",ios::app);
            file<<username<<" "<<password<<endl;
            file.close();
            cout<<"\nSignup successful!"<<endl;
            break;
        }
        case '2':{
            string username,password;
            cout<<"\nEnter your username: ";
            cin>>username;
            cout<<"\nEnter your password: ";
            cin>>password;
            ifstream file("users.txt");
            string storedUsername,storedPassword;
            bool found=false;
            while(file>>storedUsername>>storedPassword){
                if(storedUsername==username && storedPassword==password){
                    found=true;
                    break;
                }
            }
            file.close();
            if(found){
                cout<<"\nLogin successful!"<<endl;
            }else{
                cout<<"\nInvalid username or password!"<<endl;
            }
            break;
        }        case '3':{
            string username;
            cout<<"\nEnter your username: ";
            cin>>username;
            ifstream file("users.txt");
            string storedUsername,storedPassword;
            bool found=false;
            while(file>>storedUsername>>storedPassword){
                if(storedUsername==username){
                    found=true;
                    cout<<"\nYour password is: "<<storedPassword<<endl;
                    break;
                }
            }
            file.close();
            if(!found){
                cout<<"\nUsername not found!"<<endl;
            }
            break;
        }
        case '4':{
            cout<<"\nExiting the system..."<<endl;
            break;
        }
        default:{
            cout<<"\nInvalid choice! Please try again."<<endl;
            break;
        } 
     }
}