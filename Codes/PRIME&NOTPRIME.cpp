#include <iostream> 
using namespace std ; 
int main(){
\
    int n = 2 ; 
    int i = 2 ; 
    if(n < 2){
        cout<<"Sorry less than 2 are not PRIME.."<<endl;
    }

    while(i*i <= n){
        if(n % i == 0){
            cout<<"NOT Prime Number"; 
            return 0 ; 
        }
        i++ ; 
    }
    cout<<"PRIME NUMBER"<<endl ; 
    return 0 ; 
}