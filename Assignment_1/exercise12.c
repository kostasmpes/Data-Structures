//KONSTANTINOS MAVRODIS 3212016107
//MILIOTI ATHINA 3212016110

#include<stdio.h>
#include<time.h>
#include<stdlib.h>


int binary(int *x , int l , int ri , int r)                   //dimiourgia sunartisis binary gia thn didiki anazitisi
{
    int mid;
   mid = (l+ri)/2;                                           //to mid dixnei sto stoixeio tou pinaka pou einai sthn mesaia thesi tou pinaka
printf("diadiki anazitisi :\n");

while (l <= ri)                                              //epanalipsi oso right einai megalitero kai isi tou left

{

    mid = (l + ri)/2;
    if(x[mid]==r)                                            //an to tuxaio stoixeio tou pinaka p exei epilexthei tuxaia einai iso me to mesaio stoixeio tou pinaka
    {
        printf("to stoixeio briskete sthn thesi  %d",mid);   //ektupwse to mid pou brisketai diladi to stoixeio
        return mid;
    }

    else if (x[mid]>r)                                       //allios an to mesaio stoixeio tou pinaka einai megalutero apo to r to opoio einai o tuxaios arithmos pou exei epilexthei
    {
        ri = mid -1;                                         //tote to right tha allaxei thesei kai tha paei mia thesi aristera tou mid


    }
    else                                                     //allios an to x[mid] <r tote to left tha paei mia thesi dexia tou mid
    {
    l = mid +1;
    }


}


}

int search(int *x ,int N , int r)                             //dimiourgia sunarthshs search
{
    printf("seiriaki anazitisi : \n");
    int i ;
    int counter = 0;                                         //dimiourgia counter(metritis)
    for(i=0; i<N; i++)                                       //for gia na skanarei ola ta stoixeia tou pinaka
    {
        counter = counter +1;                                 //auxisei tou counter kata ena
        if(x[i]==r)                                           //ena brethei stoixeio tou pinaka pou na einai isi me to r
        {
            printf("i thesi einai : %d",i);                   //tipose thn antistixei thesi pou briskete
            printf("\nexei kanei %d plithos sigkrisewn \n",(counter));       //tipose tis epanalipseis pou exei kanei
            return i;

        }
    }
    printf("den drethike \n");                              //ean den brethei tote eoestrepse -1
    return -1;
}


int main () {

int N;
printf("dwse to megethos tou pinaka : ");       //dinei xristis to megethos tou pinaka
scanf("%d",&N);
int *x = (int*)malloc(N*sizeof(int));           //desmeusi dunamikhs mnhmhs
srand(time(NULL));
int i;
x[0] = 1+rand()%3;                              //ekxwrisi tuxaias timis sto sto prwto stoixeio tou pinaka
for(i=1; i<=N; i++)                             //me xrisi for gemizw ta epomena stoixeia tou pinaka apo to deutero stoixeiw ews to n me tuxaious aritmous oi opoioi einai taxinomimenei
{

    x[i] = x[i-1]+1+rand()%3;
    printf("%d ",x[i]);                         //ektiposei stoixeiwn tou pinaka
}

int r;
r = x[rand()%N+1];                              //epilogi enos tuxaiou stoixeiou apo ton pinaka x
printf("\no arithmos einai to: %d\n",r);        //ektiposei tou r
int z;
z=search(x,N,r);                                //kalesma  ths sunarthshs search i opoia dexete orismata to pinaka ,megethos,r
int y;

y=binary (x,0,N-1,r);                           ////kalesma  ths sunarthshs binary i opoia dexete orismata to pinaka ,to 1 stoixeio tou pinaka, to teleutaio stoixeio tou pinaka,r

return 0;

}
