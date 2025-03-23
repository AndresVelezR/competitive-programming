#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {2, 4, 1, 5, 3};
    
    multiset<int> towers;

    int n = v.size();
    for(int i = 0; i<n; ++i){

        auto it = towers.upper_bound(v[i]);
        cout << "el *it se ve asi -> " << *it << endl;
        if(it == towers.end()){
            towers.insert(v[i]);
        } else {
            towers.erase(it);
            towers.insert(v[i]);
        }
    }
    for (const auto& elemento : towers) {
        cout << elemento << " ";
    }
    cout << endl;
    cout << "# de torres " << towers.size();
    return 0;
}