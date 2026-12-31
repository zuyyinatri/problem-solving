#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        map<int, int> mp;
        for(int i = 0; i < n; i++){
            cin >> a[i];
            mp[a[i]] = i;
        }

        int cnt = 0;
        for(int i = n-1; i >= 0; i--){
            for(int j = i-1; j >= 0; j--){
                int com = a[i] - a[j];
                auto it = mp.find(com);

                if(it != mp.end()){
                    cnt++;
                    break;
                }
            }
        }
        cout << cnt << "\n";
    }
    return 0;
}