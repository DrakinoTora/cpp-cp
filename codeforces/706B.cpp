#include <bits/stdc++.h>
using namespace std;

int n, x[100123], q, m, ans[100123], R, L, mid;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>x[i];
	}
	sort(x+1, x+n+1);
	cin>>q;
	for(int i=1; i<=q; i++){
		cin>>m;
		R=n;
		L=1;
		while(L<=R){
			mid=(R+L)/2;
			if(n==1){
				if(x[1]>m){
					ans[i]=0;
				}
				else{
					ans[i]=1;
				}
				break;
			}
			else if(n==2){
				if(x[2]>m){
						if(x[1]>m){
							ans[i]=0;
						}
						else{
							ans[i]=L;
						}
					}
					else{
						ans[i]=R;
					}
					break;
			}
			else{
				if(L==R-1){
					if(L==1){
						if(x[mid]>m){
							ans[i]=0;
						}
						else{
							ans[i]=1;
						}
					}
					else if(R==n){
						if(x[n]>m){
							ans[i]=L;
						}
						else{
							ans[i]=n;
						}
					}
					else{
						ans[i]=L;
					}
					break;
				}
				else{
					if(x[mid]>m){
						R=mid;
					}
					else{
						L=mid;
					}
				}
			}
		}
	}
	for(int i=1; i<=q; i++){
		cout<<ans[i]<<endl;
	}
}
