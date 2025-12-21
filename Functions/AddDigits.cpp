#include <iostream>
using namespace std ; 

int addNums(int x){
    int sum = 0 ; 
    while( x > 0 ){
        sum = sum + x%10 ;
        x/=10 ;
    }
    return sum ;
}

int main(){
    int n;
    cout<<"Enter the Number:"<<endl ; 
    cin>>n;
    cout<<"The Sum of digits "<<n<<" : "<<addNums(n)<<endl;
    return 0;
}