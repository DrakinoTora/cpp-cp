#include <bits/stdc++.h>
using namespace std;

int t, n[105], a[105][105];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n[i];
		a[i][1]=1;
		for(int j=2; j<=n[i]; j++){
			a[i][j]=j;
			swap(a[i][j-1], a[i][j]);
		}
	}
	for(int i=1; i<=t; i++){
		for(int j=1; j<=n[i]; j++){
			cout<<a[i][j];
			if(j==n[i]){
				cout<<endl;
			}
			else{
				cout<<" ";
			}
		}
	}
}
