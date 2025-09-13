#include<iostream>
using namespace std;
float Farenheit_Celcius(float f){
    float c = (f - 32)/1.8;
    return c;
}


int main(){
    float f,c;
    cout<<"Enter the temperature in farenheit scale: ";
    cin>>f;
    c=  Farenheit_Celcius(f);
    cout<<"The temperature in celcius is:"<<c;
    
    return 0;
} 
