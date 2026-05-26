#include <iostream>
#include <string>
using namespace std;
bool Check_palindrome(string& a){
    string result;
    int i = a.length() -1;
    while (i>=0){
        
        result = result + a[i];
        i--;
    }
    if (result==a){
        return true;
    }else{
        return false;
    }
}
int main(){
    string a="madam";
    cout<<boolalpha<<Check_palindrome(a)<<endl;
    return 0;
}