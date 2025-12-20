#include <iostream>
#include <climits>
using namespace std ; 
int main(){
    int arr[5] ={43,23,12,34,11} ;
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