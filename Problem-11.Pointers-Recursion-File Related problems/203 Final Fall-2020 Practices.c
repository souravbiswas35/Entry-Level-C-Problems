/*
#include <stdio.h>

int a, b;

int func1(float x);
void func2(int x, float y);

int main() {
    a = 29 % 5;
    b = 29 / 5;
    printf("%d %d\n", b, a);
    a = func1(b + 5.5);
    func2(12, 15.0);
    printf("%d %d\n", a, b);
    return 0;
}

int func1(float x) {
    b = b * a; // multiply b with a
    printf("%f\n", x);
    func2(5, 4.5);
    return b - 1;
}

void func2(int x, float y) {
    printf("%d %f\n", x, y);
    return;
}

*/
/*
#include<stdio.h>
void change (int *x, int *y, int z) {
 *x=*x+10;
 *y=*y+3;
 z=z+5;
 return;
}
int main(){
    int a = 29%5;
    int b = 29/5;
    int c = 29;
    printf("%d %d %d\n", a, b, c);

    change(&a, &b, c);
    printf("%d %d %d\n", a, b, c);
    return 0;
}
*/


#include<stdio.h>
int main(){
        FILE *fp1;
        int i, sum;
        int num[5]={0};
        num[3]= 29%10;
        num[0]= 29%100;
        num[4]= 29%1000;
        num[1]=num[0]+num[3];
        num[2]=num[1]+num[4];
        fp1= fopen("D:\\students\\dest.txt", "w");
        sum=0;
        for(i=4; i>=0; i--)
        {
            if(num[i]%2==0)
            {
                sum=sum+num[i];
                fprintf(fp1, "%d\n", num[i]);
            }
        }
        fprintf(fp1, "%d", sum);
        fclose(fp1);
        return 0;
 }








