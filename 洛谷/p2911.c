#include <stdio.h>
int main(){
    int n=0;
    int s1;
    int s2;
    int s3;
    int u=0;
    int thenum=0;
    int a[81];
    for(int k=0;k<81;k++){
        a[k]=0;
    }
    int max=a[0];
    scanf("%d",&s1);
    scanf("%d",&s2);
    scanf("%d",&s3);
    for(int k=1;k<=s1;k++){
        for(int m=1;m<=s2;m++){
            for(int q=1;q<=s3;q++){
                n=k+m+q;
                for(int p=0;p<81;p++){
                    if(p==n){
                        a[n]++;
                    }
                }

            }
        }
    }
    for(u=0;u<81;u++){
        if(max<a[u]){
            max=a[u];
            thenum=u;
        }
    }printf("%d",thenum);
}