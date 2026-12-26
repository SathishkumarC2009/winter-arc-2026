#include<stdio.h>
int main()
{
  int m1,m2,m3,m4,m5;
  printf("Enter 5 marks:");
  scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
  int total=m1+m2+m3+m4+m5;
  float avg=total/5.0;
  if(avg>=50)printf("Total:%d,avg:%.2f-pass\n",total,avg);
  else printf("Total:%d,avg:%.2f-fail\n",total,avg);
  return 0;
}
