#include <iostream>
#include <string>
int isSubString(const std::string s1, const std::string s2){
    int i =0; //pointer for s1
    int j =0; // pointer for s2
    while (i<s1.length() && j <s2.length()){
        if (s1[i]==s2[j]){
            i++;
        }
        j++;
    }
    if (i==s1.length()){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    std::string s1="BA";
    std::string s2="BCDGHHJBAFD";
    std::cout << "Is \"" << s1 << "\" a subsequence of \"" << s2 << "\"? "<< isSubString(s1,s2)<< std::endl;
    return 0;
    
}