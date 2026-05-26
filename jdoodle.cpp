/* 
Welcome to JDoodle!

You can execute code here in 110+ languages. Right now you’re in the C++ IDE.

  1. Click the orange Execute button ▶ to execute the sample code below and see how it works.

  2. Want help writing or debugging code? Type a query into JDroid on the right hand side ---------------->

  3. Try the menu buttons on the left. Save your file, share code with friends and open saved projects.

Want to change languages? Try the search bar up the top. 
*/

#include <iostream>
#include <string>
int main(){
    std::string str;
    std::cout<<"Enter the string: "<< std::endl;
    std::cin >> str;
    char del;
    std::cout<<"Enter the delimiter: "<<std::endl;
    std::cin >> del ;
    std::string tem ="";
    
    for (char i : str){
         if (i == del){
             std::cout<<tem<<std::endl;
             tem="";
         }
         else { 
             tem += i;
         }
    }
    if (!tem.empty()) {
        std::cout << tem << std::endl;
    }
    std::cout<<"Process Completed"<<std::endl;
    return 0;
}