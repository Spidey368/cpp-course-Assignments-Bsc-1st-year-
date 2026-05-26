#include <iostream>
#include <string>

using namespace std;

bool isPrime(int n){
    
    if (n<=1) return false;
    
    int i=2;
    while(n%i !=0){
        i++;
        if (i==n){
            break;
        }
    }
    if (i == n){
        cout<<"YES"<<endl;
        return true;
    }else{
        cout<<"NO"<<endl;
        return false;
    }
}

int main(){
    cout<< isPrime(5)<<endl;
    return 0;
}