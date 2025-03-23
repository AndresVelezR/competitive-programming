
# include <iostream>
# include <vector>

int main(){

    int t;
    std:: cin >> t;
    std::vector<int>results;
    for(int i = 0; i<t; i++){
        int n;
        std::cin >> n;
        int ones;
        ones = 0;
        for(int j = 0; j<n; j++){
            int m;
            std::cin >> m;
            if(m==1){
                ones+=1;
            }
        }
        int res;
        res = n - (ones/2);
        results.push_back(res);
    }
    for(int i = 0; i<results.size(); i++ ){
        std::cout<<results[i]<<std::endl;
    }

    return 0;
}