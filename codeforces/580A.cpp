#include <bits/stdc++.h>
using namespace std;

int n;
bool b;

int main(){
    cin>>n;
    int x, a[n];
    for(int i=0; i<n; i++){
		cin>>x;
		a[i]=x;
    }
    for(int i=n; i>1; i--){
        for(int j=0; j<=n-i; j++){
            b = false;
            for(int k=j+1; k<i+j; k++){
                if(a[k] < a[k-1]){
                    b = true;
                    break;
                }
            }
            if(b) continue;
            else{
				cout<<i<<endl;
				return 0;
			}
        }
    }
    cout<<1<<endl;
}
