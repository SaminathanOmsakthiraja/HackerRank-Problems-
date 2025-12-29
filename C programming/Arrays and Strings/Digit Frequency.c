#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char s[1000];
    gets(s);
    int arr[10]={0,0,0,0,0,0,0,0,0,0};
    for(int i=0;i<10;i++){
        for(int j=0;j<strlen(s);j++){
            if(s[j]-'0'==i){
                arr[i]+=1;
            }
            else {
                continue;
            }
        }
    }
    for(int i=0;i<10;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
