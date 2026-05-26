#include <iostream>
#include <string>
std::string add_binary (const std::string& a, const std::string& b){
    int i = a.length()-1;
    int j = b.length()-1;
    std::string result;
    int carry = 0;
    while (i>=0||j>=0||carry==1){
        int sum =0;
        if (i>=0){
            if (a[i]=='1'){
                sum += 1;
            } 
            i--;
        }
        if (j>=0){
            if (b[j]=='1'){
                sum += 1;
            }
            j--;
        }
        sum = sum + carry;
        if (sum == 0){
            result = "0" + result;
            carry = 0;
        }
        else if (sum == 1){
            result = "1" + result;
            carry = 0;
        }
        else if (sum == 2){
            result = "0" + result;
            carry = 1;
        }
        else if (sum == 3){
            result = "1" + result;
            carry = 1;
        }
    }
    return result;
    
}
int main(){
    std::string a = "10011";
    std::string b = "01100";
    std::cout<<"RESULT: "<<add_binary(a,b)<<std::endl;
    return 0;
}