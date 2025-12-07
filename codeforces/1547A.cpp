#include <bits/stdc++.h>
using namespace std;

int t, ax, ay, bx, by, fx, fy, ans[10005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>ax>>ay>>bx>>by>>fx>>fy;
		if(ax==bx && fx==ax && fy>min(ay, by) && fy<max(ay, by)){
			ans[i]=abs(ay-by)+2;
		}
		else if(ay==by && fy==ay && fx>min(ax, bx) && fx<max(ax, bx)){
			ans[i]=abs(ax-bx)+2;
		}
		else{
			ans[i]=abs(ax-bx)+abs(ay-by);
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
