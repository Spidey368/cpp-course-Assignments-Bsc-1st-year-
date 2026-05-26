#include <iostream>
#include <string>

std::string encrypt(std::string text, int shift){
    std::string result;
    shift = shift % 26;
    for (char c:text){
        if (c>='A' && c<='Z'){
            char encrypted_char= (c-'A'+shift) % 26 + 'A';
            result = result + encrypted_char;
        }
        else if (c>='a' && c<='z'){
            char encrypted_char =(c-'a'+shift) % 26 + 'a';
            result += encrypted_char;
        }
        else {
            result += c;
        }
    }
    return result;
}

std::string decrypt (std::string text, int shift){
    std::string result;
    shift = shift % 26;
    for (char c:text){
        if (c>='A' && c<='Z'){
            char decrypted_char = (c-'A'- shift+26) % 26 + 'A';
            result += decrypted_char;
        }
        else if (c>='a' && c<='z'){
            char decrypted_char=(c-'a'- shift +26) % 26 + 'a';
            result += decrypted_char;
        }
        else {
            result += c;
        }
    
    }
    return result;
}
    

int main(){
    std::string text;
    std::cout<<"enter the text: "<<std::endl;
    std::getline(std::cin,text);
    int shift;
    std::cout<<"enter the shift: "<<std::endl;
    std::cin>>shift;
    std::string encrypted_text = encrypt(text,shift);
    std::cout<<"encrypted text: "<< encrypted_text << std::endl;
    std::string decrypted_text = decrypt(encrypted_text,shift);
    std::cout<<"decrypted text: "<< decrypted_text << std::endl;
    
    return 0;
}