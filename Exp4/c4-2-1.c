/*  c4-2-1.c  */
#include <stdio.h>
int  main()
{
    int  x,  y;
    printf ("«Î ‰»Îx£∫ ");
    scanf ("%d", &x);
    /***********found***********/
    if ( x < 1 )
        y = x;
    /***********found***********/
    else if ( x < 10 )
        y = 2*x -1 ;
    else
        y = 3*x -11;
    printf("y = %d\n", y );
    return 0;
   }