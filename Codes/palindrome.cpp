#include <iostream>
using namespace std ; 
int main(){
    int  n , original , reversed = 0 ; 
    cin>>n ; 
    original = n ; 
    if(cin.fail()){
        cout<<"INVALID NUMBER!!"<<endl ; 
        return 1 ; 
    }
    while(n > 0 ){
        int digits = n % 10 ; 
        reversed = reversed * 10 + digits ; 
        n /= 10 ; 
    }

    if(original == reversed){
        cout<<"PALINDROME"<<endl ; 
    }else{
        cout<<"NOT PALINDROME"<<endl ; 
    }
    return 0 ;  
}