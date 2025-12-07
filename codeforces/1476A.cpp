#include <bits/stdc++.h>
using namespace std;

int t, n, k;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>k;
		if(k<n){
			if(n%k==0){
				cout<<1<<endl;
			}
			else{
				cout<<2<<endl;
			}
		}
		else{
			if(k%n==0){
				cout<<k/n<<endl;
			}
			else{
				cout<<(k/n)+1<<endl;
			}
		}
	}
}
