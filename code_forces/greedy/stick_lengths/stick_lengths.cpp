#include <bits/stdc++.h>

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n;
    std::cin >> n;
    std::vector<long long> p;
    p.reserve(n);
    long long s;
    for(int i=0; i<n; ++i){
        std::cin>>s;
        p.push_back(s);
    }
    std::sort(p.begin(), p.end());
    long long median = p[n/2];

    long long sum;
    sum = 0;
    for(int i = 0; i<n; ++i){
        sum += abs(p[i] - median);
    }
    std::cout << sum << std::endl;



    return 0;
}