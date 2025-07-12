
#include <bits/stdc++.h>

using namespace std;

vector<int> merge(vector<int>& A, vector<int>& B){

    vector<int> merged_v;
    size_t idx_A = 0;
    size_t idx_B = 0;
    while((idx_A < A.size()) && (idx_B < B.size())){
        if(A[idx_A] <= B[idx_B]){
            merged_v.push_back(A[idx_A]);
            ++idx_A;
        } else {
            merged_v.push_back(B[idx_B]);
            ++idx_B;}
        
    }

    while(idx_A < A.size()){
        merged_v.push_back(A[idx_A]);
        ++idx_A;
    }

    while(idx_B < B.size()){
        merged_v.push_back(B[idx_B]);
        ++idx_B;
    }

    return merged_v;



}

vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1){
            return nums;
        }
        
        vector<int> first_half(nums.begin(), nums.begin() + (n/2));
        vector<int> second_half(nums.begin() + (n/2), nums.end());
        first_half = sortArray(first_half);
        second_half = sortArray(second_half);
        

        return merge(first_half, second_half);
        
    }

    
int main(){
	vector<int> nums = {5,2,3,1};
	vector<int> result = sortArray(nums);
	for(int i = 0; i<result.size();++i){
		cout << result[i] << endl;
	}

	return 0;

}
