#include<stdio.h>
int main()
{
 int notes[9] = {500,200,100,50,20,10,5,2,1};
 int amount,i,count;
printf("Ënter your desired value : ");
scanf("%d", &amount);

printf("Minimum notes required : \n");

for(i=0;i<9;i++)
{
if(amount >= notes[i])
{count = amount/notes[i];
amount = amount % notes[i];
printf("%d notes of Rs.%d\n",count,notes[i]);
}

}
return 0;
}



















