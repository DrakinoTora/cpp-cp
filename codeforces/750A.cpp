#include <bits/stdc++.h>
using namespace std;

int n, k, s;

int main(){
	cin>>n>>k;
	s=240-k;
	for(int i=1; i<=n; i++){
		s-=5*i;
		if(s<0){
			cout<<i-1<<endl;
			return 0;
		}
		if(s==0){
			cout<<i<<endl;
			return 0;
		}
	}
	cout<<n<<endl;
}
