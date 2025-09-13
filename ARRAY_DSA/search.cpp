#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter the size of the array:";
    cin>>size;
    int arr[50];
    cout<<"Enter the elment of the array: "<<endl;
    for (int i = 0; i < size; i++)
    {
        cin>>arr[i];
    }
    int num;
    cout<<"Enter the number which you want to search in your array:";
    cin>>num;
    int index = -1;
    for (int i = 0; i < size; i++)
    {
        if (arr[i]==num)
        {
            index=i;
            break;
        }
        
    }
    if (index==-1)
    {
        cout<<"Recheck you input";
    }
    else
    {
        cout<<"The index of the number is :"<<index<<endl;
    }
    
    
    


    

}