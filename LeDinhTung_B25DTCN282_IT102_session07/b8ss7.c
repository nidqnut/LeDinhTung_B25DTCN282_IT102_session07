#include<stdio.h>
int main(){
    int n;
    int x;
    int dem=0;
    int temp_num;
    printf("Nhap so n: ");
    scanf("%d", &n);
    printf("Nhap 1 chu so x: ");
    scanf("%d", &x);
    temp_num = n;
    if(x<0){
        printf("chu so khong hop le");
    }
    while(n>0){
        int cs=n%10;
        if(cs==x){
            dem++;
        }
        n=n/10;
    }
    printf("Chu so %d xuat hien %d lan trong so %d",x,dem,temp_num);

    return 0;
}