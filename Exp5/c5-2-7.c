/* c5-2-7.c */
#include <stdio.h>
int main( )
{
    int m,n,t,i,s;
    s=0;
    scanf("%d%d",&m,&n);
    if( m>n ) {
        t=m;
        m=n;
        n=t;
    }
    for (i=m; i<=n; i++)
    {
        if (i%3!=0 && i%7!=0)
            s+=i;
    }
    printf("Sum is : %d \n",s );
    return 0;
}