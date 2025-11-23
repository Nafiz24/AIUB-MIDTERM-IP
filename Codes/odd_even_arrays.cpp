#include <iostream>
using namespace std ; 
// INPUT SYSTEM 
/*
int main(){
    int n ; 
    cout<<"Enter the number of array: ";
    cin>>n;
    int arr[n] = {} ; 
    for(int i =1 ; i<=n ; i++){
        cout<<"The number is "<<i<<endl;
        cin>>arr[i]; 
        if(arr[i]%2 == 0 || arr[i]%3 == 0){
            cout<<"Even"<<endl;
        }else{
            cout<<"Odd"<<endl;
        }
        
    }
    return 0; 
}
*/

int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int arrSize = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0 ; i< arrSize; i++){
        arr[i] ; 
        if(arr[i]%2==0){
            cout<<"Even: "<<arr[i]<<endl ; 

        }else{
            cout<<"odd: "<<arr[i]<<endl ; 
        }
    }
    return 0 ; 
}