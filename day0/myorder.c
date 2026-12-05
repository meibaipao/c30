#include<stdio.h>
#include<string.h>

struct Order{
    double price;
    double qty;
    const char *side;
    int id;
};
int main(void){
    struct Order o1;
    struct Order o2;
    o1.price=2.5;
    o1.qty=1385.37;
    o1.side="buy";
    o1.id=1;                                                               
    o2.price=1;                                                                        
    o2.qty=1385.39;                                                                          
    o2.side="sell";
    o2.id=2;
printf("订单1:id=%d %s %.2f x %.2f\n",o1.id,o1.side,o1.qty,o1.price);
printf("订单2:id=%d %s %.2f x %.2f\n",o2.id,o2.side,o2.qty,o2.price);
return 0;
}
