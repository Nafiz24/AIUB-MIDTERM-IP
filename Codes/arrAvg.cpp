#include <iostream>
using namespace std ; 
int main(){ 
    int n = 5 ;
    int arr[n] = {} ; 
    float sum = 0 ; 
    for(int i = 1 ; i <=n ; i++){
        cout<<"Enter value: "<<i<<endl ;
        cin>>arr[i] ; 

        sum += arr[i] ; 
    }
    cout<<(sum/n)<<endl; 
    return 0 ; 
}