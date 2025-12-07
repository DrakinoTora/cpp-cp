#include <bits/stdc++.h>
using namespace std;

int t, b[10], ans[5005][5];
bool c;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		for(int j=1; j<=7; j++){
			cin>>b[j];
		}
		c=false;
		for(int j=1; j<=2; j++){
			if(c){
				break;
			}
			for(int k=j+1; k<=3; k++){
				for(int l=k+1; l<=4; l++){
					if(b[j]+b[k]+b[l]==b[7]){
						ans[i][1]=b[j];
						ans[i][2]=b[k];
						ans[i][3]=b[l];
						c=true;
					}
				}
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i][1]<<" "<<ans[i][2]<<" "<<ans[i][3]<<endl;
	}
}
