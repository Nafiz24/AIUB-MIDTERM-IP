#include <iostream>
#include <climits>
using namespace std ; 
int main(){
    int arr[5] ={1,2,3,4,5} ;
    int maxElement = INT_MIN ; 
    int minElement = INT_MAX ; 
    for(int  i = 0 ; i < 5 ; i++){

        if(arr[i]<minElement){
            minElement = arr[i] ; 
        }else if(arr[i]>maxElement){
            maxElement = arr[i] ; 
        }
    }
    cout<<"Max Element: "<<maxElement<<endl ; 
    cout<<"Min Element: "<<minElement<<endl ; 
    return 0 ; 
}