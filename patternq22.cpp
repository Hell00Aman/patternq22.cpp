#include<bits/stdc++.h>
using namespace std;

// Function to print concentric square number pattern
void print22(int n){
    for(int i=0;i<2*n-1;i++){             // rows
        for(int j=0;j<2*n-1;j++){         // cols
            int top = i;                  // distance from top
            int left = j;                 // distance from left
            int right = (2*n-2)-j;        // distance from right
            int down = (2*n-2)-i;         // distance from bottom
            cout << (n - min(min(top,down), min(left,right)));
        }
        cout << endl;
    }
}

int main(){
    int n;
    cin >> n;     // input size
    print22(n);   // call pattern
    return 0;
}
