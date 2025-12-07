#include <bits/stdc++.h>
using namespace std;

int t, n, ans[10023][5];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		if(n%3==1){
			ans[i][1]=n/3+1;
			ans[i][2]=n/3;
		}
		else if(n%3==2){
			ans[i][1]=n/3;
			ans[i][2]=n/3+1;
		}
		else{
			ans[i][1]=n/3;
			ans[i][2]=n/3;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i][1]<<" "<<ans[i][2]<<endl;
	}
}
