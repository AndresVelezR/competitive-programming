#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>


bool isPalindrome(std::string s){
    int right = s.size() -1;
    int left = 0;

    while(left <= right){
        if(!isalnum(s[left])){left += 1; continue;}
        if(!isalnum(s[right])){right -= 1; continue;}
        if(tolower(s[left])!= tolower(s[right])){return false;}
        else{
            left += 1;
            right -= 1;
        }
    }

    return true;
}


int main(){

    std::string s = "A man, a plan, a canal: Panama";
    bool r = isPalindrome(s);
    std::cout<<r;
    return 0;
}
