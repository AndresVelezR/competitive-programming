# include <iostream>
# include <string>
# include <vector>


std::string word = "abcde";
std::string word2 = 0 + "->" + 2;
std::string partial = word.substr(0, word2.size());


int main(){
    std::string word2 = std::to_string(0) + "->" + std::to_string(2);
    std::cout<<word2;
    std::cout << "hola";


    return 0;
}