#include <iostream>
using namespace std ; 

void sum(float a ,float b){
    cout<< a+b ; 
}

void substract(float a ,float b){
    cout<<a-b ; 
}
void multiply(float a ,float b){
    cout<< a*b ; 
}

void divide(float a ,float b){
    cout<< a/b ; 
}

int main(){
    int a , b ,press; 
    cout<<"Enter 1st Num: "<<endl ; 
    cin>>a ; 
    cout<<"Enter 2nd Num: "<<endl ;
    cin>>b ; 
    cout<<"Select Operator-> 1=+ , 2=- , 3=* , 4=/"<<endl ;
    cin>>press ; 
    if(press == 1){
        sum(a,b) ; 
    }else if(press == 2){
        substract(a,b) ; 
    }else if(press == 3){
        multiply(a,b) ; 
    }else if(press == 4){
        if(b==0){
            cout<<"INFINITE VALUE SORRY" ; 
        }else{
            divide(a,b) ;
        } 
    }else{
        cout<<"Sorry, Something went wrong"<<endl ; 
    }
    return 0 ; 
}