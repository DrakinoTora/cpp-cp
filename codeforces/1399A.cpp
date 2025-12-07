#include <bits/stdc++.h>
using namespace std;

int t, n, a[60];
bool b;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		b=0;
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>a[j];
		}
		sort(a+1, a+n+1);
		for(int j=1; j<=n; j++){
			if(j>1){
				if((a[j]-a[j-1]==0)||(a[j]-a[j-1]==1)){
				}
				else if(!b){
					cout<<"NO"<<endl;
					b=true;
				}
			}
		}
		if(!b){
			cout<<"YES"<<endl;
		}
	}
}
