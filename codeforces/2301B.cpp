#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n, m, x, y;
        cin >> n >> m >> x >> y;

        if(x == 1 || x == n || y == 1 || y == m)
            cout << "alice" << "\n";
        else{
            int slices = n*m - 5;

            cout << (slices % 2 == 1 ? "alice" : "bob") << "\n";
        }
    }
    return 0;
}

/*
x x x x x x x x 
x x x o x x x x 
x x x x x x x x 
x x x x x x x x  
x x x x x x x x 
bob
slices = 40
uranium = 1
nighboor uranium = 4
possible eaten = 35

layer luar, alice
layer berikutnya bob?

x x x x x x x
x x x x x x x
x x x x x x x
x x x x x x x
x x x x x x x
bob
slices = 35
uranium + neighboor = 
possible eaten = 30


x x x x
o x x x
x x x x
x x x x
alice
slices = 16
uranium + neighboor = 4
possible eaten = 12

x x x 
x x o
x x x
alice
slices = 9
uranium + neighboor = 4
possible eaten = 5
*/