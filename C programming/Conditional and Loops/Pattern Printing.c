#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{

    int n;
    scanf("%d", &n);
      int size=n*2-1;
      int st=0;
      int end=size-1;
      int a[size][size];
      while(n!=0){
      for(int i=st;i<=end;i++){
          for(int j=st;j<=end;j++){
              if(i==st || j==st || i==end || j==end)
                  a[i][j]=n;
           }
      }
      st++;
      end--;
      n--;
      }
      for(int i=0;i<size;i++){
          for(int j=0;j<size;j++){
              printf("%d ",a[i][j]);
          }
          printf("\n");
      }
    return 0;
}
