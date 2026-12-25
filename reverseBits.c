#include <stdio.h>

int reverseBits(int n){
    int res=0;
    for(int i=0;i<32;i++){
        res=(res <<1) | (n & 1);
        n>>=1;
    }
    return res;
}
int main(){
    int n;
    scanf("%d", &n);
    printf("%d\n", reverseBits(n));
    return 0;
}