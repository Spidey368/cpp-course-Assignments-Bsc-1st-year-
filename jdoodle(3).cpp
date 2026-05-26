#include <iostream>
#include <string>
#include <cctype>
int main(){
    std::string text;
    std::cout<< "ENter the text: "<< std:: endl;
    std::getline(std::cin,text);
    std::string con_txt;
    for (char c : text){
        if (c!=' '){
            char C = std::toupper(c);
            con_txt += C;
        }
        else {
            con_txt += c;
        }
    }
    std::cout<<"Upper cased: "<< con_txt << std::endl;
    return 0;
}