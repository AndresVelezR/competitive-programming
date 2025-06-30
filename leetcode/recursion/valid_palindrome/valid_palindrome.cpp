#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>


bool isPalindrome(std::string s){
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) { return std::tolower(c);});
    auto new_end = std::remove_if(s.begin(), s.end(), [](char c) { return !std::isalnum(c);});
    s.erase(new_end, s.end());

    if((s.size() == 0)||(s.size()==1)){
        return true;
    }
    if(s[0]==s[s.size()-1]){
        return isPalindrome(s.substr(1,s.size()-2 ));
    }

    return false;
}

int main(){
    std::string s = "A man, a plan, a canal: Panama";
    bool r = isPalindrome(s);
    std::cout<<r;
    return 0;
}
