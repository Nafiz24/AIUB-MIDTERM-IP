#include <iostream>
using namespace std ; 
int main(){

    int n ; 
    cout<<"Enter the Numbers in arrays: "<<endl ; 
    cin>>n  ;
    int arr[n] ; 

    if(n<2){
        cout<<"Invalid Array Size!"<<endl ; 
        return 1 ; 
        }

    for(int i = 1 ; i <= n ; i++){
        cout<<"Enter Number: "<<i<<endl; 
        cin>>arr[i] ; 

    }

    int largest = -99999 ; 
    int secondLargest = -99999 ; 

    for(int i = 0 ; i < n ; i++){

        if(arr[i] > largest){
            secondLargest = largest ; 
            largest = arr[i] ; 
        }else if(arr[i] > secondLargest && arr[i] != largest){
            secondLargest = arr[i] ; 
        }
    }

    cout<<"SECOND LARGEST NUMBER: "<<secondLargest<<endl ;
    
}