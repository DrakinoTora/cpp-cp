#include <bits/stdc++.h>
using namespace std;

int t, a, b, n, ans[105];
bool s;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b>>n;
		if(a>b){
			swap(a, b);
		}
		s=0;
		while(a<=n && b<=n){
			if(!s){
				a+=b;
				s=1;
			}
			else{
				b+=a;
				s=0;
			}
			ans[i]++;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
