#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main(){
    string text;
    cout<< "Enter a word: "<< endl;
    cin>> text ;
    string con_txt;
    for (int i = 0; i < text.length() ; i++){
        con_txt += toupper(text[i]);
    }
    string reverse_txt;
    for (int i = text.length() -1; i >=0 ; i--){
        reverse_txt += con_txt[i];
    }
    if (reverse_txt == con_txt)
        cout<<"True Palindrome"<<endl;
    else {
        cout<<"Not Palindrome"<<endl;
    }
    
    return 0;
}