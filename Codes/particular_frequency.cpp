#include <iostream>
using namespace std ; 
int main(){
    int target ; 
    cout<<"Enter the Target Number Frequency: "<<endl ; 
    cin>>target ; 
    int arr[5] = {10,20,30,40,50} ; 
    int freq = 0 ;
    for(int i = 0 ; i < 5 ; i++){
        if(arr[i] == target){
            freq++ ; 
    }}
    

    cout<<"the Frequency is: "<<freq<<endl ; 
    return 0 ; 

}