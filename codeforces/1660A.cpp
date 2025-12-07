#include <bits/stdc++.h>
using namespace std;

int t, a, b;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		if(a==0){
			cout<<1<<endl;
		}
		else{
			cout<<a+2*b+1<<endl;
		}
	}
}
