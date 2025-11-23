#include <iostream>
using namespace std ; 

int main(){

    int limits ; 
    cout<<"Enter the Range Limit: "<<endl; 
    cin>>limits ; 
    int a = 0  ; int  b = 1 ; 
    while(a <= limits){
        cout<<a<<" " ; 
        int next = a + b ; 
        a = b ;
        b = next ;  
    }
    return 0 ; 
}