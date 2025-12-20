#include <iostream>
using namespace std ; 
int main(){
    int n ; 
    cout<<"Enter the Number to which you want to print sum and average: "<<endl ;
    cin>>n ; 
    int arr[n] = {} ;
    int sum = 0 ; 
        for(int i = 0 ; i < n; i++){
        cout<<"Enter the Number in "<<i+1 <<" :"<<endl; 
        cin>>arr[i];
        sum+=arr[i] ; 
    } 
    cout<<"The sum of array is: "<<sum<<endl ; 
    int average = sum/n ; 
    cout<<"The Average of the Array is: "<<average<<endl ; 

    return 0 ; 
}