#include <iostream>
#include <string>


std::string decimal_to_binary(int decimal, std::string result){
    if(decimal == 0){ return result;}
    result = std::to_string((decimal % 2)) + result;
    return decimal_to_binary(decimal /2, result);



}
int main(){
    std::string result = decimal_to_binary(233,"");
    std::cout<<result;
    return 0;
}