#include<iostream>
using namespace std;


int main(){
    int sum = 0,n;
    cout<<"Enter the number to which you want the sum: ";
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        if (i%2==0)
        {
            sum=sum+i;
        }
        
       
    }
    cout<<"The sum of the no. is: "<<sum;
    
    return 0;
} 
