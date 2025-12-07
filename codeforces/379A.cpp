#include <bits/stdc++.h>
using namespace std;

int a, b, c, ans;

int main(){
	cin>>a>>b;
	for(int i=1; i<=a; i++){
		c++;
		if(c==b){
			c=0;
			i--;
		}
		ans++;
	}
	cout<<ans<<endl;
}
