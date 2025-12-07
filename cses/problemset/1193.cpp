#include <bits/stdc++.h>
using namespace std;

int n, m, ar, ac, br, bc;
char g[1005][1005];
bool visited[1005][1005];

int main(){
	cin>>n>>m;
	for(int i=0; i<n; i++){
		for(int j=0; j<m; j++){
			cin>>g[i][j];
			if(g[i][j]=='A'){
				ar=i;
				ac=j;
			}
			if(g[i][j]=='B'){
				br=i;
				bc=j;
			}
		}
	}
	
	queue <pair<int, int>> q;
	q.push({r, c});
	
	int dist[n][m];
	for(int i=0; i<n; i++){
		for(int j=0; j<m; j++){
			dist[i][j]=1e9;
		}
	}
	dist[ar][ac]=0;
	
	while(!q.empty()){
		int x, y;
		
		q.pop();
		
	}
}
