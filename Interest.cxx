#include <iostream>
using namespace std;

int main() {
    double principal, rate, time, interest,ratePer; 
    
    cout <<"Input your principal ammount: "; 
    cin >> principal; 
    
    cout <<"Input your rate: ";
    cin >> rate;
    ratePer = rate / 100;
    
    cout <<"Input the time (Annually): ";
    cin >> time;
    
    interest = principal * ratePer * time;
    
    cout <<"Your Interest with the principal of, " <<principal<<" with the rate of " << rate << "%, in " << time << "would be: " << interest; 
    
    return 0; 
}