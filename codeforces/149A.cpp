#include <bits/stdc++.h>
using namespace std;

int k, a[15], ans;

int main(){
	cin>>k;
	for(int i=1; i<=12; i++){
		cin>>a[i];
	}
	sort(a+1, a+15);
	reverse(a+1, a+15);
	for(int i=1; i<=12; i++){
		if(k>0){
			k-=a[i];
			ans++;
		}
		else{
			break;
		}
	}
	if(k>0){
		cout<<-1<<endl;
	}
	else{
		cout<<ans<<endl;
	}
}
