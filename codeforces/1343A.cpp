#include <bits/stdc++.h>
using namespace std;

int t, n, k, r, ans[11234];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		k=3;
		r=2;
		while(true){
			if(n%k==0){
				ans[i]=n/k;
				break;
			}
			else{
				r*=2;
				k+=r;
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
