#include<stdio.h>
int main(){
    // TODO: Array 1
    int n;
    scanf("%d" , &n);
    int a[n];
    for(int i=0; i<n;i++){
        scanf("%d",&a[i]);
    }
  
    // TODO: Array 2
    int m;
    scanf("%d" , &m);
    int b[m];
    for(int i=0; i<m; i++){
        scanf("%d", &b[i]);
    }
    
    int c[n+m];

    for(int i=0; i<n; i++) // TODO: Copying  Array 1
    {
        c[i] = a[i];
    }

    for(int i = 0; i < m; i++) // TODO: Copying  Array 2
    {
        c[i+n] = b[i];
    }

    for(int i = 0; i < n+m ; i++) // TODO: Final Output
    {
        printf("%d " , c[i]);
    }
   
    return 0;
}