#include<iostream>
using namespace std;
void OE(int a){
    if (a==0)
    {
        cout<<"It is neither a ODD nor a EVEN number";
    }
    else if (a%2 == 0)
    {
        cout<<"It is a EVEN number";
    }
    else
    {
        cout<<"It is a ODD number";
    }
     
    
    
}
    int main(){
        int a;
        cout<<"Enter the number which you want to check: ";
        cin>>a;
        OE(a);
    return 0;
   
    }       