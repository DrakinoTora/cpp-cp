#include <bits/stdc++.h>
using namespace std;

int t, a, b, ans;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a;
		ans=0;
		for(int j=1; j<=3; j++){
			cin>>b;
			if(b>a){
				ans++;
			}
		}
		cout<<ans<<endl;
	}
}
