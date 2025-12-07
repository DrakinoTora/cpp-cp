#include <bits/stdc++.h>
using namespace std;

int t, b, p, f, h, c, maks, ans;

int main(){
	cin >> t;
	for(int i=0; i<t; i++){
		cin >> b >> p >> f;
		cin >> h >> c;
		ans = 0;
		maks = max(h, c);
		if(maks == h){
			if(b/2 > p){
				ans += p*h;
				ans += min(f, (b-p*2)/2) *c;
			}
			else{
				ans += (b/2)*h;
			}
		}
		else{
			if(b/2 > f){
				ans += f*c;
				ans += min(p, (b-f*2)/2) *h;
			}
			else{
				ans += (b/2)*c;
			}
		}
		cout << ans << endl;
	}
}
