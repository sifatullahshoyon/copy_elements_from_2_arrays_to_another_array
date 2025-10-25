#include<stdio.h>
int main(){
    // TODO: Array 1
    int n;
    scanf("%d" , &n);
    int a[n];
    for(int i =0; i <n; i++){
        scanf("%d" , &a[i]);
    }
    // for(int i =0; i <n; i++){
    //     printf("%d " , a[i]);
    // }
    // TODO: Array 2
    int m;
    scanf("%d" , &m);
    int b[n];
    for(int i=0; i<m; i++){
        scanf("%d", &b[i]);
    }
    // for(int i=0; i<m; i++){
    //     printf("%d ", b[i]);
    // }
    
    int c[n+m];
   
    for(int i=0; i < n; i++) // TODO: Coping Array 1
    { 
        c[i] = a[i];
        // printf("%d " , c[i]);
    }

    for(int i=0; i<m; i++) // TODO: Coping Array 1
    {
        c[i+n] = b[i];
        // printf("%d " , c[i]);
    }

    for(int i=0; i < n+m; i++) // TODO: Printing After Copy
    {
        printf("%d " , c[i]);
    }

    return 0;
}