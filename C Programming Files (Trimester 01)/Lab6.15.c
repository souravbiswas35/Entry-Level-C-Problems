#include<stdio.h>
int main()
{
    int x,n1,n2,n3;
    scanf("%d %d %d %d",&x,&n1,&n2,&n3);
    if(x==n1){
        printf("Right, Player-2 Wins!\n");
    }
    if(x!=n1 && x==n2){
        printf("Wrong, 2 Chance(s) Left!\nRight, Player-2 Wins!\n");
    }
    if(x!=n1 && x!=n2 && x==n3){
        printf("Wrong, 2 Chance(s) Left!\nWrong, 1 Chance(s) Left!\nRight, Player-2 Wins!\n");
    }
    if(x!=n1 && x!=n2 && x!=n3){
        printf("Wrong, 2 Chance(s) Left!\nWrong, 1 Chance(s) Left!\nWrong, 0 Chance(s) Left!\nPlayer-1 Wins!\n");
    }
    return 0;
}
