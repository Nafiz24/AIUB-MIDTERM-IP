#include <iostream>
using namespace std ; 
int main(){

    int numDays = 7; 
    double totalTemp = 0.00 ; 
    double totalHumid = 0.00 ; 

    for(int i = 1 ; i <= numDays ; i++){
        double temp ; 
        double humid; 
        cout<<"Enter Temp: "<<i<<endl ; 
        cin>>temp ;
        cout<<"Enter Humid: "<<i<<endl ; 
        cin>>humid;

        totalTemp += temp ; 
        totalHumid += humid;   

    }
    double avgTemp = totalTemp / numDays ; 
    double avgHumid = avgHumid / numDays ; 
    cout<<"avgTemp: "<<avgTemp<<endl;
    cout<<"avgHumid: "<<avgHumid<<endl;
    return 0 ; 

}