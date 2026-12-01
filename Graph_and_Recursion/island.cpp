#include<bits/stdc++.h>

using namespace std;

// เดิมใช้ DFS แบบ recursion ถ้า grid ใหญ่ (เช่น 1000x1000 ที่เป็น '1' ทั้งหมด)
// ความลึกของ recursion อาจถึง N*M ชั้นและทำให้ stack overflow
// ตอนนี้ใช้ stack ของ STL เอง (iterative DFS) ผลลัพธ์เหมือนเดิม
int dfs(vector<string>& v,int sr,int sc,int n,int m){
     const int dr[4] = {-1, 1, 0, 0};
     const int dc[4] = {0, 0, -1, 1};

     stack<pair<int,int>> st;
     st.push({sr, sc});
     v[sr][sc] = '0';
     int size = 0;

     while(!st.empty()){
          auto [r, c] = st.top();
          st.pop();
          size++;
          for(int d = 0; d < 4; ++d){
               int nr = r + dr[d];
               int nc = c + dc[d];
               if(nr < 0 || nr >= n || nc < 0 || nc >= m || v[nr][nc] == '0') continue;
               v[nr][nc] = '0';
               st.push({nr, nc});
          }
     }
     return size;
}


int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

     int n,m;
     cin>>n>>m;
     vector<string> v;
     for(int i=0;i<n;++i){
          string s;
          cin>>s;
          v.push_back(s);
     }
     int isc = 0; 
     int mx = 0;
     for(int i=0;i<n;++i){
          for(int j=0;j<m;++j){
               if(v[i][j] =='1'){
                    isc++;
                    int curr = dfs(v,i,j,n,m);
                    mx =max(curr ,mx);
               }
          }
     }
     cout<<"Islands : "<<isc<<"\n";
     cout<<"Largest island size : "<<mx<<"\n";
}
