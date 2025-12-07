#include <bits/stdc++.h>
using namespace std;

int t, n, d, a[105];
bool b;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>d;
		b=false;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			if(a[j]>d){
				b=true;
			}
		}
		if(b){
			sort(a+1, a+n+1);
			if(a[1]+a[2]>d){
				cout<<"NO"<<endl;
			}
			else{
				cout<<"YES"<<endl;
			}
		}
		else{
			cout<<"YES"<<endl;
		}
	}
}
