#include<stdio.h>
#include<conio.h>
void main()
{
int i,n,sum,wt,tat,twt,ttat;
int t[10];
char pn[10][10];
float awt,atat;

clrscr();
printf("\n Enter no of processes:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("\n Enter the process name : ");
scanf("%s",pn[i]);
printf("\n Enter the burst time of process %s:",pn[i]);
scanf("%d",&t[i]);
}
printf("\n FCFS Scheduling Algorithm\n");
printf("_____________________");
printf("\n Process \t Waiting time(ms) \t Turn Around Time(ms)\n\n");
printf("%s\t\t\t  0   \t\t\t   %d\n",pn[0],t[0]);
sum = 0;
twt = 0;
ttat = t[0];
for(i=1;i<n;i++)
{
sum = sum + t[i-1];
wt  = sum;
tat = sum + t[i];
twt = twt+wt;
ttat= ttat+ tat;
printf("\n%s \t\t\t %d  \t\t\t   %d\n",pn[i],wt,tat);
printf("\n");
}
awt = (float)twt/n;
atat= (float)ttat/n;
printf("\n Average Waiting time : %4.2fms",awt);
printf("\n Average Turn Around time: %4.2fms",atat);
getch();
}