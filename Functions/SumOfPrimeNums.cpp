#include <iostream>
using namespace std ; 

bool isPrime(int x){
    if(x < 2) return false ; 
    for(int i = 2 ; i*i<= x ; i++){
        if(x%i == 0 ){
            return false ; 
        }
    }
    return true ;
}

int sumOfFirstNPrimes(int n){
    int count = 0 ; 
    int sum = 0 ; 
    int num = 2 ; 
    while(count < n){
        if(isPrime(num)){
            sum+=num ; 
            count++ ; 
        }
        num++ ; 
    }
    return sum;
}

int sumOfPrimeNumsUptoNNums(int x){
    int sum = 0 ; 
    for(int i = 2 ; i <= x ; i++){
        if(isPrime(i)){
            sum+= i ; 
        } 
    }
    return sum ; 
}
int main(){
    int n ; 
    cout<<"Enter the NUMBERS N: "<<endl ;
    cin>>n ; 
    cout<<sumOfPrimeNumsUptoNNums(n)<<endl ; 
    cout<<"Sum of First "<<n<<" Terms: "<<sumOfFirstNPrimes(n)<<endl; 
    return 0 ; 
}