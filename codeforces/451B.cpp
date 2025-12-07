#include <bits/stdc++.h>
using namespace std;

int n, a[100005], ans, f, l;
bool b[3];

int main(){
	b[1]=true;
	b[2]=false;
	ans=1;
	f=1;
	l=1;
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
		if(b[2]==true){
			if(a[i]<=a[i-1]){
				if(f!=1){
					if(a[i]<a[f-1]){
						ans=0;
					}
				}
			}
			else if(a[i]>=a[f]){
				b[2]=false;
				l=i-1;
			}
			else{
				b[2]=false;
				ans=0;
			}
			continue;
		}
		if(a[i]<a[i-1]){		
			if(b[1]==true){
				b[2]=true;
				b[1]=false;
				f=i-1;
			}
			else{
				ans=0;
			}
		}
	}
	if(b[2]==true){
		l=n;
	}
	if(ans==1){
		cout<<"yes"<<endl;
		cout<<f<<" "<<l<<endl;
	}
	else{
		cout<<"no"<<endl;
	}
}
