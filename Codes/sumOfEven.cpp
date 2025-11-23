#include <iostream>
using namespace std; 
int main(){
    int a ;
    cout<<"Enter the Number: "<<endl ;  
    cin>>a ; 
    int sum = 0  ; 
    for(int i  = 2 ; i <= a ; i+=2){
        sum += i ; 

    }
    cout<<sum<<endl ; 
    return 0 ; 
}