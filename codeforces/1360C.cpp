#include <bits/stdc++.h>
using namespace std;

int t, n, a[55], o, e;
bool b[105], p;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		o=0;
		e=0;
		p=false;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			b[a[j]]=true;
			if(b[a[j]-1] || b[a[j]+1]){
				p=true;
			}
			if(a[j]%2==0){
				e++;
			}
			else{
				o++;
			}
		}
		for(int j=1; j<=n; j++){
			b[a[j]]=false;
		}
		if(o%2==0 && e%2==0){
			cout<<"YES"<<endl;
		}
		else if(p){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
