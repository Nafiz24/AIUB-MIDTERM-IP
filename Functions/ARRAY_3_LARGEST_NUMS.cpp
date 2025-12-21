#include <iostream>
#include <climits>
using namespace std ; 

int maxNumsArr(int arr[] , int n){
    int firstMaxNum = INT_MIN ; 
    for(int i = 0 ; i < n ; i++){
        if(firstMaxNum < arr[i]){
            firstMaxNum = arr[i] ; 
        }
    }

    int secondMaxNum = INT_MIN ; 
    for(int i = 0 ; i < n ; i++){
        if(secondMaxNum < arr[i] && arr[i] < firstMaxNum ){
            secondMaxNum = arr[i] ; 
        }
    }

    int thirdMaxNum = INT_MIN ; 
    for(int i = 0 ; i < n ; i++){
        if(thirdMaxNum < arr[i] && arr[i] < secondMaxNum){
            thirdMaxNum = arr[i] ; 
        }
    }


    cout<<"First Largest Num: "<<firstMaxNum<<endl ; 
    cout<<"Second Largest Num: "<<secondMaxNum<<endl ; 
    cout<<"Third Largest Num: "<<thirdMaxNum<<endl ; 
}
int main(){
    int arr[] = {1,2,3,4,5} ; 
    maxNumsArr(arr , 5) ; 
    return 0 ; 
}