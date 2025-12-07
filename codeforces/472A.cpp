#include <bits/stdc++.h>
using namespace std;

int n;
bool p[1000123];

int main(){
	cin>>n;
	for(int i=1; i<=1000000; i++){
		if(!p[i]){
			if(i==1){
				p[1]=true;
			}
			else{
				for(int j=2*i; j<=1000000; j+=i){
					if(!p[j]){
						p[j]=true;
					}
				}
			}
		}	
	}
	for(int i=4; i<=n; i++){
		if(p[i]&&p[n-i]){
			cout<<i<<" "<<n-i<<endl;
			return 0;
		}
	}
}
