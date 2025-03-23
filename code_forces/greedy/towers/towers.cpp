
# include <bits/stdc++.h>


int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);
    int n;
    std::cin >> n;
    std::multiset<int> towers;
    int k;
    for(int i = 0; i < n; ++i){
        std::cin >> k;
        auto it = towers.upper_bound(k);
        if(it == towers.end()){
            towers.insert(k);
        } else {
            towers.erase(it);
            towers.insert(k);
        }
    }
    std::cout << towers.size() << std::endl;

    return 0;
}