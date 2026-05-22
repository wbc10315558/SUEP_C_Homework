/*  c4-2-4.c  */
# include <stdio.h>
int main( )
{
    float d1,d2;
    char op;
    printf(" ‰»Î d1 op d2£∫ ");
    scanf ("%f%c%f",&d1,&op,&d2);
    /**************found************/
    switch(op)
    {
        float temp;
        /**************found************/
        case  '+':temp=d1+d2;printf ("%.2f  %c  %.2f=%.2f",d1,op,d2,temp);break;
        case  '-': temp=d1-d2;printf ("%.2f  %c  %.2f=%.2f",d1,op,d2,temp);break;
        /************found************/
        case  '*': temp=d1*d2;printf("%2f %c %.2f=%.2f",d1,op,d2,temp);break;
        case  '/': temp=d1/d2;printf ("%.2f  %c  %.2f=%.2f",d1,op,d2,temp);break;
        /************found************/
        default:printf ("¥ÌŒÛ£°\n");
    }
    return 0;
    }