#include<iostream>

using namespace std;
void pal(int num){
    int RN=0,num1 = num;
    while (num!=0)
    {
       int digit = num%10;
       RN = RN * 10 + digit;
       num = num / 10;
    }
    if (RN == num1)
    {
        cout<<"It is a pallindrome";
    }
    else
    {
        cout<<"It is not a pallindrome";
    }
    
    
}


int main(){
    cout<<"Enter the number to be check that it is pallindrome or not  :";
    int num;
    cin>>num;
    pal(num);
    return 0;
}