//KONSTANTINOS MAVRODIS 3212016107
//MILIOTI ATHINA 3212016110

#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int search(int *x , int N , int r)              //dimiourgia sunarthshs
{
    int i;
    for(i=0; i<=N; i++)                         //skanarei ola ta stoixeia tou pinaka
    {
        if(x[i]==r)                             //an kapio po auta einai iso me to tuxaio r p exei ginei i epilogi apo ton pinka
        {
            printf("i thesi einai : %d ",i);    //ektiponei se poia thesi to brike
            return i;                           //epistrefei to i
        }

    }

    return -1;                                  //allios epistrefei -1
}




int main () {

int N ;

printf("dwse tomegethos tou pinaka :");
scanf("%d",&N);                            //dinei o xristis to megethos tou pinaka pou epithimei
int *x = (int*)malloc(N* sizeof(int));     //desmeush mnimhs gia to antistoixo n pou exei dwsei o xrhsths
int i,y;
srand(time(NULL));
for(i=0; i<N; i++)                          //gemizei ton pinaka me rand times kai tis ektiponei
{
    x[i]=1+rand()%N;
 printf("%d ",x[i]);

}
int r;
r = 1+rand()%N;                           //epilogi enos tuxaiou arithmou apo ton pinaka x
printf("\n%d\n",r);
int z;
z = search(x,N,r);                        //kalesma sunarthsh me parametrous ton pinaka to megethos tou kai ton tuxaio aritmo r pou exei epilexei apo ton pinaka

return 0;
}
