#include <bits/stdc++.h>
using namespace std;

int t, n;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		if((n-3)%3==1){
			cout<<(n-3)/3+1<<" "<<(n-3)/3+3<<" "<<(n-3)/3<<endl;
		}
		else if((n-3)%3==2){
			cout<<(n-3)/3+2<<" "<<(n-3)/3+3<<" "<<(n-3)/3<<endl;
		}
		else{
			cout<<(n-3)/3+1<<" "<<(n-3)/3+2<<" "<<(n-3)/3<<endl;
		}
	}
}
