#include <iostream>
using namespace std ; 
int main(){

    int factorial = 1; 
    int number;
    cout<<"Enter the Number for Factorial: "<<endl ; 
    cin>>number ; 
    for(int i = 1 ; i <= number ; i++){
        factorial *= i ; 
    }
    cout<<factorial<<endl ; 
    return 0 ; 
}