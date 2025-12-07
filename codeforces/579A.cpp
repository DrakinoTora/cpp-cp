#include <bits/stdc++.h>
using namespace std;

int x, ans;

int main(){
	cin>>x;
	while(x>1){
		if(x%2==1){
			ans++;
			x--;
		}
		else{
			x/=2;
		}
	}
	cout<<ans+1<<endl;
}
