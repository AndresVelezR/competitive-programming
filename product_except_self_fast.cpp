# include <iostream>
# include <vector>


std::vector<int> productExceptSelf(std::vector<int>& nums) {
    std::vector<int> answer;
    int n = nums.size();

    // pre
    int current_pre = nums[0];
    std::vector<int> pre_vec = {n, 1};
    for(int i = 1; i<nums.size();i++){
        int temp;
        temp = current_pre * nums[i];
        pre_vec.push_back(temp);
        current_pre = temp;

    }

    //suff
    int current_suff = nums[nums.size()-1];
    std::vector<int> suff_vec = {current_suff};
    for(int i = nums.size()-2; i >= 0; i--){
        int temp;
        temp = current_suff * nums[i];
        int pos;
        pos = 0;
        suff_vec.emplace(suff_vec.begin() + pos, temp);
        pos += 1;
        current_suff = temp;
    }
    
    for(int i = 0; i<nums.size(); i++){
        int pre, suff;
        if(i == 0){
            pre = 1;
        } else {
            pre = pre_vec[i-1];
        }
        if (i == (nums.size()-1)){
            suff = 1;
        } else {
            suff = suff_vec[i + 1];
        }
        answer.push_back( pre * suff);
        


    }

    return answer;
        
    }



int main(){

    std::vector<int> nums = {1,2,3,4}; // {-1,1,0,-3,3};
    std::vector<int> result = productExceptSelf(nums);

    for(int i = 0; i<result.size(); i++){
        std::cout << result[i] << " ";
    }

    return 0;
}