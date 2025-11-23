#include <iostream>
using namespace std ; 
int main(){
    int arr[7] = {1,2,3,4,5,6,7} ; 
    int even = 0 ;
    int odd = 0 ; 
    for(int i = 1 ; i<= 7 ; i++){

        if(arr[i] %2 == 0 ){
            even++; 
        }else{
            odd++ ; 
        }
    }

    cout<<"EVEN: "<<even<<endl ; 
    cout<<"ODD: "<<odd<<endl;
    return 0 ; 
}