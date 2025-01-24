# include <iostream>
# include <string>
# include <vector>


std::string longestCommonPrefix(std::vector<std::string>& strs) {
    
    std::string partial = strs[0];

    for(int i = 1; i < strs.size(); i++){
        if(strs[i].size() == 0){
            return "";
        }
        for(int j = 0; j < strs[i].size(); j++){
            if((strs[i][j] != partial[j])){
                partial = partial.substr(0, j);
                
                break;
                

            }
            
            else {
                if(strs[i].size() < partial.size()){
                    partial = partial.substr(0, strs[i].size());

                }
                
            }
            



        }

    }
    return partial;
        

        
    }

int main(){

    std::vector<std::string> strs = {"flower","flow","flight"};////{"dog","racecar","car"};//{"flower","flow","flight"};
    std::string result = longestCommonPrefix(strs);
    std::cout << result << std::endl;




    return 0;
}