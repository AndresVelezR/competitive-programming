# include <iostream>
# include <vector>



std::vector<int> productExceptSelf(std::vector<int>& nums) {
    int n = nums.size();
    std::vector<int> prefix(n,1);
    for (int i = 1; i<n; i++){
        prefix[i] = prefix[i-1] * nums[i-1];
    }

    std::vector<int> suffix(n,1);
    for(int i = n - 2; i>=0; i--){
        suffix[i] = suffix[i+1] * nums[i+1];
    }

    std::vector<int> answer(n, 1);
    for(int i = 0; i<n; i++){
        answer[i] = prefix[i] * suffix[i];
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
