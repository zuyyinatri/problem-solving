#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        for(int i = 0; i < n; i++)
            cin >> a[i];

        int ans = 0;
        for(int i = n-1; i >= 0; i--){
            if(a[i] > ans)
                ans += (2*(a[i]-ans));
            else
                ans -= (2*(ans-a[i]));
        }
        
        ans /= 2;
        cout << ans << "\n";
    }
    return 0;
}