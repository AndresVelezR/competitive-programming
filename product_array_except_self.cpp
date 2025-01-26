# include <iostream>
# include <vector>
#include <numeric>

std::vector<int> productExceptSelf(std::vector<int>& nums) {
    std::vector<int> answer;

    for(int i = 0; i<nums.size(); i++){
        std::vector<int> partial = nums;
        partial.erase(partial.begin() + i);
        //std:: cout << "se elimino el nums[i] = " << partial[i];
        int product = std::accumulate(partial.begin(), partial.end(), 1, std::multiplies<int>());
        answer.push_back(product);
        }
    
    return answer;
        
    }



int main(){

    std::vector<int> nums = {-1,1,0,-3,3}; // {-1,1,0,-3,3};
    std::vector<int> result = productExceptSelf(nums);

    for(int i = 0; i<result.size(); i++){
        std::cout << result[i];
    }

    return 0;
}