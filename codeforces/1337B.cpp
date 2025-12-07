#include <bits/stdc++.h>
using namespace std;

int t, x, n, m;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>x>>n>>m;
		while(x>0){
			if(n==0 && m==0){
				break;
			}
			else{
				if(m*10>=x){
					x-=m*10;
				}
				else if(n>0){
					x=(x/2)+10;
					n--;
				}
				else{
					break;
				}
			}
		}
		if(x>0){
			cout<<"NO"<<endl;
		}
		else{
			cout<<"YES"<<endl;
		}
	}
}
