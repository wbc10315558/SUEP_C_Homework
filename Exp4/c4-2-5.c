#include <stdio.h>

int main() {
    int score;
    printf("ÊäÈë³É¼¨£º");
    scanf("%d", &score);
    switch (score/10){
        case 10:printf("A");break;
        case 9: printf("A"); break;
        case 8: printf("B"); break;
        case 7: printf("C"); break;
        case 6: printf("D"); break;
        case 5: printf("E"); break;
        case 4: printf("E"); break;
        case 3: printf("E"); break;
        case 2: printf("E"); break;
        case 1: printf("E"); break;
        case 0: printf("E"); break;
        default:printf("´íÎó");
    }
    return 0;
}

// int main() {
//     int score;
//     printf("ÊäÈë³É¼¨");
//     scanf("%d", &score);
//     if (score>=90 && score<=100) printf("A");
//     else if (score>=80 && score<90) printf("B");
//     else if (score>=70 && score<80) printf("C");
//     else if (score>=60 && score<70) printf("D");
//     else if (score>=0 && score<60) printf("E");
//     else printf("´íÎó");
//     return 0;
// }
