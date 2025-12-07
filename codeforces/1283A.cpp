#include <bits/stdc++.h>
using namespace std;

int t, h, m, ans[1450];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>h>>m;
		ans[i]=(24-h-1)*60+60-m;
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
