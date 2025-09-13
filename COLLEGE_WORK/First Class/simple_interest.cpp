#include<iostream>
using namespace std;
int simple_interest(int p, int t, int r){
    int SI = (p * t * r)/100;
    return SI;
}

int main(){
    int p,t,r;
    cout<<"Enter the principle amount :";
    cin>>p;
    cout<<"Enter the interest rate as per the year in percentage :";
    cin>>r;
    cout<<"Enter the timeline of the loan in terms of year :";
    cin>>t;
    int SI = simple_interest(p,t,r);
    cout<<"The calculated simple interest is:"<<SI;



    return 0;
} 