#include "bits/stdc++.h"
using namespace std;

#ifndef DeBuG
    #define dbg(...)	
#endif

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define nl "\n"
#define sp " "
#define sz(x) (int)(x).size()
using ll = long long; using vi = vector<int>;
using pii = pair<int,int>; using pll = pair<ll,ll>;

int dx[4] = {0, 0, -1, 1}; // L, R, U, D
int dy[4] = {-1, 1, 0, 0};
char dir[4] ={'L', 'R', 'U', 'D'};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    int n,m; cin>>n>>m;
    char dat[n+5][m+5];
    int dist[n+5][m+5];
    char par[n+5][m+5];
    memset(dist, -1, sizeof(dist));
    pii st, ed;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin>>dat[i][j];
            if(dat[i][j]=='A') st=make_pair(i,j);
            if(dat[i][j]=='B') ed=make_pair(i,j);
        }
    }
    queue<pii> q;    
    q.push(st);
    dist[st.first][st.second] = 0;
    while(!q.empty()){
        auto[x,y] = q.front(); q.pop();
        for(int i=0; i<4; i++){ // i = 0, 1, 2, 3
            int x_ = x+dx[i];
            int y_ = y+dy[i];
            if(x_>n || x_<1 || y_>m || y_<1) continue; // if it is inside the grid
            if(dat[x_][y_]=='#') continue; // if it is floor
            if(dist[x_][y_]!=-1) continue; // if it is not visited yet
            dist[x_][y_] = dist[x][y]+1;
            par[x_][y_] = dir[i];
            q.push(make_pair(x_,y_));
        }
    }
    if(dist[ed.first][ed.second]==-1){
        cout<<"NO"<<nl;
    }
    else{
        cout<<"YES"<<nl;
        cout<<dist[ed.first][ed.second]<<nl;
        vector<char>path;
        while(ed!=st){
            char x = par[ed.first][ed.second];
            path.push_back(x);
            if(x=='L'){
                ed.second++; 
            }
            else if(x=='R'){
                ed.second--; 
            }
            else if(x=='U'){
                ed.first++;
            }
            else{
                ed.first--;
            }
        }
        reverse(all(path));
        for(char x : path) cout<<x;
        cout<<nl;
    }
}
