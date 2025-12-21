#include <iostream>
using namespace std ; 
float average(int arr[] ,int n){
    int *p = arr ;
    float sum = 0.0 ; 
    for(int i = 0 ; i < n ; i++){
        sum+= *(p+i) ; 
    }
    
    return sum / (float) n ; 
}
int main(){
    cout<<"INPUT 5 INTEGERS: "<<endl ; 
    int arr[5] ; 
    for(int i = 0 ; i < 5 ; i++){
        cout<<"Enter Number: "<<i+1<<endl ; 
        cin>>arr[i] ; 
    }
    cout<<"Average of 5 numbers: "<<average(arr , 5)<<endl ; 
    return 0 ; 
}