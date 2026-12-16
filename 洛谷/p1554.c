#include <stdio.h>
int main(){
    int n,m;
    scanf("%d",&n);
    scanf("%d",&m);
    int x[10];
    int k;
    for (int y=0;y<=9;y++){
        x[y]=0;
    }
    for(int u=n;u<=m;u++){
        int t=u;
        while(t>0){k=t%10;
        x[k]++;
        t/=10;
        }
    }
    for(int y=0;y<=9;y++){
        printf("%d ",x[y]);
    }

}