# include <iostream>
# include <vector>
#include <bits/stdc++.h>

bool comp(std::vector<int> a, std::vector<int> b) {
    return a[0] < b[0];
 }


 std::vector<std::vector<int>> merge(std::vector<std::vector<int>>& intervals) {
    std::sort(intervals.begin(), intervals.end(), comp);

    for(int i = 0; i<intervals.size();  i++){
        std::cout << intervals[i][0] << ", " <<intervals[i][1] << std::endl;
    }
    std::cout << "-----sorted array ^-----------" << std::endl;

    std::vector<std::vector<int>> answer;
    int start, end,n;
    start = intervals[0][0];
    end = intervals[0][1];
    std::vector<int> it = {start, end};
    n = intervals.size();
    if(n==1){
        return intervals;
    } else if(n==0){
        return {};
    } else {
    for(int i = 1; i<n ; i++){
        std::cout<<"it # "<< i;
        ////////////////////////////////////////////////////////////////////////////////////////
        if(i == n-1){
            std::cout<<"last interval: extending endpoint"<<std::endl;
            if((intervals[i][1] > it[1])){
                 // Investigate why endpoint 10 is skipped while 18 is included here
                 if(intervals[i][0] > it[1]){
                    answer.push_back(it);
                    it[0] = intervals[i][0];
                    it[1] = intervals[i][1];
                    answer.push_back(it);
                 } else {
                    it[1] = intervals[i][1];
                    answer.push_back(it);
                 }


            } else {
                std::cout<<"last interval: keeping endpoint"<<std::endl;
                answer.push_back(it);
            }
        //////////////////////////////////////////////////////////////////////////////////////////
        } else {
            if(intervals[i][0] > it[1]){
                std::cout << "append interval = " << it[0] << " , " << it[1] << std::endl;
                answer.push_back(it);

                it[0] = intervals[i][0];
                it[1] = intervals[i][1];
                std::cout << "current start = " << it[0] << " and end = " << it[1] << std::endl;
            } else if (((intervals[i][0] <= it[1]) && (intervals[i][1] > it[1]))){
                it[1] = intervals[i][1];
                std::cout << "update end to " << it[1];
                std::cout << "current start = " << it[0] << " and end = " << it[1] << std::endl;

            }

            }
        }


    return answer;

 }
 }



 int main(){
    std::vector<std::vector<int>> intervals = {{1,3}, {2,6}, {8,10}, {15, 18}};//{{4,5},{1,4},{0,1}};//{{1,3}, {2,6}, {8,10}, {15, 18}}; //{{2,3}, {4,5}, {6,7}, {8,9}, {1,10}};//{{1,3}, {2,6}, {8,10}, {15, 18}};
    std::vector<std::vector<int>> result = merge(intervals);

    for(int i = 0; i<(result.size());  i++){
        std::cout << result[i][0] << ", " <<result[i][1] << std::endl;
    }


    return 0;
}
