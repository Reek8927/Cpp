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

    //Minimum
    int ans = INT32_MAX;
    cout<<"The minimum number is:";
    for (int i = 0; i < size; i++)
    {
        if (arr[i]<ans)
        {
            ans = arr[i];
        }
        
    }
    cout<<ans<<endl;

    //Maximum
    ans = INT32_MIN;
    cout<<"The maximum number is:";
    for (int i = 0; i < size; i++)
    {
        if (arr[i]>ans)
        {
            ans = arr[i];
        }
        
    }
    cout<<ans<<endl;
    
    
}