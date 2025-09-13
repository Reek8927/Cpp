#include<iostream>

using namespace std;
int reverse_the_number(int num){
    int RN=0;
    while (num!=0)
    {
       int digit = num%10;
       RN = RN * 10 + digit;
       num = num / 10;
    }
    return RN;
}


int main(){
    cout<<"Enter the number to be reversed :";
    int num;
    cin>>num;
    int reversed_num = reverse_the_number(num);
    cout<<"The reversed number is :"<<reversed_num<<endl;  
    return 0;
}