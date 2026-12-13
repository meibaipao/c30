#include <stdio.h>
int main(void){
  FILE *fp=fopen("orders.csv","r");
  if(fp==NULL){
  printf("打不开文件\n");
  return 1;
  }

  printf("打开成功\n");

  int no = 1;
  char line[256];
  while (fgets(line,sizeof(line),fp)!=NULL){
  printf("%d: %s",no,line);
  no++;
}
  printf("总共打印了%d行\n",no-1);

  fclose(fp);
  return 0;
}
