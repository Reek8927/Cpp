#include<iostream>
#include<cmath>
using namespace std;
float compound_interest(float p, float t, float r, float n){
    float A = p * pow((1 + (r/(n*100))),(n*t));
    return (A - p);
}

int main(){
    float p,t,r,n;
    cout<<"Enter the principle amount :";
    cin>>p;
    cout<<"Enter the interest rate as per the year in percentage :";
    cin>>r;
    cout<<"Enter the timeline of the loan in terms of year :";
    cin>>t;
    cout<<"Enter the number of times the interst is compounded per year :";
    cin>>n;
    float CI = compound_interest( p,  t, r,  n);

    cout<<"The calculated compound interest is:"<<CI;



    return 0;
}