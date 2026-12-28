#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        long long n, k;
        string s;
        cin >> n >> k >> s;

        long long c0 = count(s.begin(), s.end(), '0');
        long long c1 = n - c0;
        long long less = min(c1, c0);
        long long greater = max(c1, c0);
        less = max(less-k, 0LL);
        greater = min(n, greater+k);

        long long ans = 1 + less*(less+1)/2 + greater*(greater+1)/2;
        cout << ans << "\n";
    }
    return 0;
}

/*
1001
1111

0111, 1011, 1101, 1110
0011, 1001, 1100
0001, 1000
0000


1101001

1111101 atau 1100000
1. 1111101
0111101, ... (6)
0011101, 1001101, 1100101, 1110001, 1111000 (5)
0001101, ... (4)
0000101, ... (3)
0000001, ... (2)
0000000      (1)
total = 17

1111111 (1)


2. 1100000
0100000, 1000000 (2)
0000000,         (1)

15
*/