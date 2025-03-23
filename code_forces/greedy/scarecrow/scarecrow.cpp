
# include <bits/stdc++.h>

int main(){
    std::ios::sync_with_stdio(false); 
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    
    for(int i = 0; i < t; ++i){
        int n;
        std::cin >> n;
        std::cin.ignore();
        std::string field;
        std::getline(std::cin, field);
        int count;
        count = 0;
        for(int j = 0; j < n; ++j){
            if(field[j] == '.'){
                count += 1;
                j += 2;
            }
        }
        std::cout << "Case " << i + 1 << ": " << count << std::endl;

    }

    return 0;
}