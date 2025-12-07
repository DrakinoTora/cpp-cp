#include <bits/stdc++.h>
using namespace std;

long long t, n, k;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>k;
		if(n-k>=k*(k-1) && (n-k)%2==0){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
