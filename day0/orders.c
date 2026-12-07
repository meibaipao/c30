#include<stdio.h>
#include<stdlib.h>

struct order{
  int id;
  double price;
  double qty;
  const char *side;
};

  int save_csv(const struct order *list,int n,const char *path){
  FILE *fp=fopen(path,"w");
  if(fp==NULL){
  return -1;
 }

  fprintf(fp,"id,side,price,qty\n");

  for(int i=0;i<n;i++){
fprintf(fp,"%d,%s,%.2f,%.2f\n",list[i].id,list[i].side,list[i].price,list[i].qty);
 }

  fclose(fp);
  return 0;
}

int main(void){
  int n=3;
  struct order *o=malloc(n*sizeof(struct order));
  if(o==NULL){
  printf("NULL");
  return 1;
}
  o[0].id=1;o[0].price=1111;o[0].qty=1;o[0].side="buy";
  o[1].id=2;o[1].price=2222;o[1].qty=2;o[1].side="sell";
  o[2].id=3;o[2].price=3333;o[2].qty=3;o[2].side="buy";

  for(int i=0;i<n;i++){
  printf("id=%d: %s %.2f x %.2f\n",o[i].id,o[i].side,o[i].price,o[i].qty);
 }

if(save_csv(o,n,"orders.csv")!=0){
  printf("保存失败\n");
}
  free(o);
  o=NULL;
  return 0;
}
