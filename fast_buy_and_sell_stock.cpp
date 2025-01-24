# include <iostream>
# include <vector>


int maxProfit(std::vector<int>& prices){

    int min, max_diff;
    min = prices[0];
    max_diff = 0;
    
    for(int i = 0; i < prices.size(); i++){
        int diff;
        if(prices[i] < min){
            min = prices[i];
        }
        diff = prices[i] - min;
        if(diff > max_diff){
            max_diff = diff;
        }

    }
    return max_diff;

}





int main(){

    std::vector<int> prices = {7,6,5,4};
    int result = maxProfit(prices);

    std::cout << result;


    return 0;
}