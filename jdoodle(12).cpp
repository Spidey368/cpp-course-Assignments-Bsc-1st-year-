#include <iostream>
#include <string>
#include <vector>
using namespace std;
string con_roman(int a){
    const vector<int> values = {
        1,5,10,50,100,500,1000
    };
    const vector<string> symbols = {
        "I","V","X","L","C","D","M"
    };
    string result;
    for (int i =values.size()-1; i>=0; i--){
        while (a>= values[i]){
            result = result + symbols[i];
            a = a - values[i];
        }
    }
    return result;
}
int main(){
    int a= 7;
    cout<<con_roman(a)<<endl;
    return 0;
}