#include<stdio.h>
#include<stdlib.h>

int main(void){
  int n;

  printf("请输入数字");
  scanf("%d",&n);

  int *arr=malloc(n*sizeof(int));
  if(arr==NULL)
  {printf("NULL");
  return 1;}

  for(int i=0;i<n;i++)
  {arr[i]=i+1;
   printf("%d ",arr[i]);
  }
  printf("\n");
  free(arr);
  arr=NULL;

  return 0;
}
