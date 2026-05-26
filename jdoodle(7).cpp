#include <iostream>
#include <string>
#include <cmath> 

using namespace std;

int totalDigits(int num){
    int NUM=abs(num);
    int digits = 0;
    do {
        num = num/10;
        digits++;
    }while(num!=0);
    return digits;
}

int main(){
    cout<<totalDigits(765264);
    return 0;
}