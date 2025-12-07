#include <bits/stdc++.h>
using namespace std;

int t, n, a, e, o, ans[1123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		o=0;
		e=0;
		for(int j=0; j<n; j++){
			cin>>a;
			if(j%2==0){
				if(a%2==1){
					o++;
				}
			}
			else{
				if(a%2==0){
					e++;
				}
			}
		}
		if(o==e){
			ans[i]=e;
		}
		else{
			ans[i]=-1;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
