#include <iostream>

int main(){
    std::cout << "Enter the binary number to convert to decimal: " << std::endl;
    long long num; 
    std::cin >> num;
    long long dec_value = 0;
    long long base = 1;

    while (num!=0){
        int last_digit=num%10;
        num = num /10;
        dec_value += (last_digit*base);
        base*=2;
    }
    std::cout<<"DECIMAL VALUE IS "<<dec_value<<std::endl;
    return 0;
}