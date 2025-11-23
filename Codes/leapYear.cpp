#include <iostream>
using namespace std ; 
int main(){

    int n ;
    cout<<"Enter the Year: "<<endl ;  
    cin>>n ; 

    if(cin.fail()){

        cout<<"Sorry there, You made a mistake.."<<endl ;
        return 1;  
    }

    if((n % 4 == 0 && n % 100 != 0) ||(n%400 == 0)){

        cout<<"LEAP YEAR!"<<endl ; 
    }else{
        cout<<"NOT LEAP YEAR!"<<endl ; 
    }

    return 0 ; 
}

