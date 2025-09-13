#include<iostream>
using namespace std;


int main(){
    char ch;
    cout<<"Enter the charachter: ";
    cin>>ch;
    if (ch>='a'&& ch<='z')
    {
        cout<<"This is a lower case "<<endl;
    }
    else if (ch>='A' && ch<='Z')
    {
        cout<<"This is a upper case"<<endl;
    }
    else if (ch>='0' && ch<='9')
    {
        cout<<"This is a number"<<endl;
    }
    
    
    
    return 0;
} 
