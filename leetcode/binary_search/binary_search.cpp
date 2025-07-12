

#include <bits/stdc++.h>

int search(std::vector<int>& nums, int target) {
    int left = 0;
    int right = nums.size() - 1;
    int mid;
    
    while(left <= right){
        mid = (right + left) / 2;
        if(target == nums[mid]){
            return mid;
        } else if(target < nums[mid]){
            right = mid - 1;
        } else {
            left = mid + 1;
        }

    }
    return -1;
    
}


int main(){

    std::vector<int> nums = {-1,0,3,5,9,12};
    int result = search(nums, 9);

    std::cout<<result<<std::endl;


    return 0;
}