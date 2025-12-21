#include<iostream>
using namespace std ;
struct Student{
    int id ;
    float cgpa ; 

};
int main(){
    Student s[3] ; 
    for(int i = 0 ; i< 3 ; i++){
        cout<<"Enter ID: "<<i+1<<endl ; 
        cin>>s[i].id ; 
        cout<<"Enter cgpa: "<<i+1<<endl ; 
        cin>>s[i].cgpa ; 
    }

    for(int i = 0 ; i < 3 ; i++){
        cout<<"ID: "<<s[i].id<<endl ; 
        cout<<"CGPA: "<<s[i].cgpa<<endl;

    }
    return 0 ; 
}