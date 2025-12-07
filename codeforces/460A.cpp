#include <bits/stdc++.h>
using namespace std;

int n, m, ans;

int main(){
	cin>>n>>m;
	for(int i=1; i>=1; i++){
		if(n==0){
			ans=i;
			break;
		}
		else{
			if(i%m!=0){
				n--;
			}
		}
	}
	cout<<ans-1<<endl;
}
