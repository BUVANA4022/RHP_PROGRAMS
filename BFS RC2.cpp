
#include <iostream>
#include <vector>
#include <queue>
#include<tuple>
using namespace std;
int main() {
    int r,c;
    cin>>r>>c;
    vector<vector<char>> a(r,vector<char>(c));
    queue<tuple<int,int>> q;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            string s; 
            cin>>s;
            a[i][j] = s[0];
            if(s[0] == 'R'){
                q.push({i,j});
            }
        }
    }
    int cnt=-1;
    while(!q.empty()){
       cnt++;
        int n = q.size();
        for(int k=0;k<n;k++){
        auto [row,col] = q.front();
       // cout<<row<<" "<<col<<endl;
        q.pop();
        int d[8][2] = {{1,0},{0,1},{-1,0},{0,-1},{1,1},{-1,1},{1,-1},{-1,-1}};
        if(a[row][col] == 'C'){
            cout<<cnt;
            return 0;
        }
        for(int i=0;i<8;i++){
            int x = row + d[i][0];
            int y = col + d[i][1];
            if(x>=0 && x<r && y>=0 && y<c && (a[x][y]== '0' || a[x][y] == 'C')){
                if(a[x][y] == 'C'){
                    cout<<cnt+1;
                    return 0;
                }
                q.push({x,y});
                a[x][y] = 1;
            }
        }
        }   
    }
    cout<<"-1";
    
}
