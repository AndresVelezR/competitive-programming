
#include <bits/stdc++.h>


int recursive_search(const std::vector<int>& nums, int left, int right, int target){
    if(left > right){
        return -1;
    }
    int mid = (left + right)/2;
    if(target == nums[mid]){
        return mid;
    } else if (target < nums[mid]){
        return recursive_search(nums, left, mid - 1, target);
    } else {
        return recursive_search(nums, mid + 1, right, target);
    }
    

}

int main(){

    std::vector<int> nums = {-1,0,3,5,9,12};
    int result = recursive_search(nums, 0, nums.size()-1, 9);

    std::cout<<result<<std::endl;


    return 0;
}