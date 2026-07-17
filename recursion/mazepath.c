//conditions given : down , right and one step at a time 
#include<stdio.h>
int maze(int cr, int cc, int er, int ec){
    int rightways = 0;
    int downways = 0;
    if(cr==er && cc==ec) return 1;
    if(cr==er)
    rightways += maze(cr,cc+1,er,ec);
    if(cc==ec)
    downways += maze(cr+1,cc,er,ec);
    if(cc<ec && cr<er){
        rightways += maze(cr,cc+1,er,ec);
        downways += maze(cr+1,cc,er,ec);
    }
        int totalways = downways + rightways;
        return totalways;
}
int main(){
    int n , m;
    printf("enter length of maze : ");
    scanf("%d",&n);
    printf("enter width of maze : ");
    scanf("%d",&m);
    int ans = maze(1,1,n,m);
    printf("%d",ans);
    return 0;
}