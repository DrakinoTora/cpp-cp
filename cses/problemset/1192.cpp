#include <bits/stdc++.h>
using namespace std;

int n, m;
char g[1005][1005];
bool visited[1005][1005];

void dfs(int row, int col){
	visited[row][col]=true;
	
	if(g[row+1][col]=='.' && !visited[row+1][col]){
		dfs(row+1, col);
	}
	
	if(g[row-1][col]=='.' && !visited[row-1][col]){
		dfs(row-1, col);
	}
	
	if(g[row][col+1]=='.' && !visited[row][col+1]){
		dfs(row, col+1);
	}
	
	if(g[row][col-1]=='.' && !visited[row][col-1]){
		dfs(row, col-1);
	}
}

int main(){
	cin>>n>>m;
	for(int i=0; i<n; i++){
		for(int j=0; j<m; j++){
			cin>>g[i][j];
		}
	}
	
	int res=0;
	for(int i=0; i<n; i++){
		for(int j=0; j<m; j++){
			if(g[i][j]=='.' && !visited[i][j]){
				dfs(i, j);
				res++;
			}
		}
	}
	
	cout<<res<<endl;
}
