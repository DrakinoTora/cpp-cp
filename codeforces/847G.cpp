#include <bits/stdc++.h>
using namespace std;

int n, a[10], ans;
string c;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>c;
		for(int j=0; j<7; j++){
			if(c[j]=='1'){
				a[j]++;
				ans=max(ans, a[j]);
			}
		}
	}
	cout<<ans<<endl;
}
