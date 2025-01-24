# include <iostream>
# include <vector>
# include <string>


std::vector<std::string> summaryRanges(std::vector<int>& nums) {
    std::vector<std::string> ranges;
    
    if (nums.empty()){
        return {};
    } else {
    int s = nums[0]; 
    int e = nums[0];

    for(int i = 0; i<nums.size(); i++){
        if(i == nums.size()-1){
            if(e > s){
                std::string range = s + "->" + e;
                ranges.push_back(range);
                
            } else if (e == s){
                std::string range = std::to_string(s);
                ranges.push_back(range);
            

            }
            return ranges;

        } else {

                if(nums[i+1] == nums[i] + 1){
                    if(s==e){
                        std::string range = std::to_string(s);
                        ranges.push_back(range);
                        s = nums[i+1];
                        e = nums[i+1];
                        std :: cout << ">>" << range << std::endl; 
                    } else {
                        std::string range = std::to_string(s) + "->" + std::to_string(e);
                        ranges.push_back(range);
                        std :: cout << ">>" << range << std::endl; 
                        s = nums[i+1];
                        e = nums[i+1];
                    }

                } else {
                    e = nums[i+1];
                }
            
        }

    }
    }

    



    return ranges;
        
    }


int main(){

    std::vector<int> nums = {};
    std::vector<std::string> result = summaryRanges(nums);
    for(int i = 0; i<result.size(); i++){
        std::cout << result[i] << " ";
    } 
    

    return 0;
}