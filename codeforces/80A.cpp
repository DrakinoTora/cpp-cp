#include <bits/stdc++.h>
using namespace std;

int n, m, p[55], L, R, mid;
bool f;

int main(){
	cin>>n>>m;
	for(int i=1; i<=50; i++){
		p[i]=i;
	}
	for(int i=2; i<=50; i++){
		f=true;
		if(p[i]==0){
			continue;
		}
		for(int j=i; j<=50; j+=i){
			if(f==true){
				f=false;
			}
			else{
				p[j]=0;
			}
		}
	}
	sort(p+1, p+50);
	L=1;
	R=50; 
	while(L<R){
		mid=(L+R)/2;
		if(p[mid]>n){
			R=mid-1;
		}
		else if(p[mid]<n){
			L=mid+1;
		}
		else{
			L=mid;
			R=mid;
		}
	}
	mid=(L+R)/2;
	if(m==p[mid+1]){
		cout<<"YES"<<endl;
		return 0;
	}
	else{
		cout<<"NO"<<endl;
	}
}
