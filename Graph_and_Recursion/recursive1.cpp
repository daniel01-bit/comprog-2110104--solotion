#include <bits/stdc++.h>
using namespace std;

// เดิมใช้ recursion ลองทุกทาง (ขวา/ลง) ใช้เวลา O(2^(2N))
// ตอนนี้ใช้ DP: ways[i][j] = จำนวนทางที่มาถึงช่อง (i, j)
// มาได้จากช่องบน (i-1, j) หรือช่องซ้าย (i, j-1) เท่านั้น -> O(N^2)
long long countPaths(int n, const vector<vector<int>>& a){
    vector<vector<long long>> ways(n, vector<long long>(n, 0));
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j){
            if(a[i][j] == 1){
                ways[i][j] = 0;
                continue;
            }
            if(i == 0 && j == 0){
                ways[i][j] = 1;
                continue;
            }
            if(i > 0) ways[i][j] += ways[i-1][j];
            if(j > 0) ways[i][j] += ways[i][j-1];
        }
    }
    return ways[n-1][n-1];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n ;
    cin>>n;
    vector<vector<int>> a(n,vector<int>(n,0)) ;
    for(int i =0;i<n;++i){
         for(int j =0;j<n;++j){
            cin>>a[i][j];
        }
    }

    cout<<countPaths(n, a);
}
