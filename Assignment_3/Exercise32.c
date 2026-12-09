//KONSTANTINOS MAVRODIS 3212016107
//ATHINA MILIOTI 3212016110

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int *swros;
int N;
void menu();
void dimiourgiaTuxaiwn();
void dimiourgiaSwrou();
void prosthikiStoixeiou();
void emfanisiPinaka();
void taxinomisiPinaka();
void swap(int *, int *);
int lchild(int );
int rchild(int );
int dad(int );

int main()
{
    int ep;
    srand(time(NULL));
    N=20;
    swros = malloc(sizeof(int)*N);
    do{
        //emfanisi menou
        menu();
        scanf("%d", &ep);
        //epilogi tis sunartisis analoga tin eisagwgi tou xristi
        if (ep==1)
            dimiourgiaTuxaiwn();
        else if (ep==2)
            dimiourgiaSwrou();
        else if (ep==3)
            prosthikiStoixeiou();
        else if (ep==4)
            emfanisiPinaka();
        else if(ep==5)
            taxinomisiPinaka();
    }while(ep!=6);
}

void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

//epistrefoume to aristero paidi
int lchild(int i)
{
    return i*2+1;
}

//epistrefoume to de3i paidi
int rchild(int i)
{
    return i*2+2;
}

//epistrefoume ton mpampa
int dad(int i)
{
    return (i-1)/2;
}

void FixHeap(int i, int hs)
{
    //arxikopoioume tis times opou i riza einai o proswrina megaluteros
    //kai vriskoyme ta 2 paidia tis rizas
    int largest=i,left= lchild(i),right= rchild(i);

    //vriskoume poio apo ta 2 paidia einai megaluteor kai to vazoume ws riza
    if (left<=hs && swros[left]>swros[largest])
    {
        largest = left;
    }
    if (right<=hs && swros[right]>swros[largest])
    {
        largest = right;
    }
    //an exei alla3ei i riza, 3anakaloume tin FixHeap me to upodentro sto opoio egine i allagi
    if (largest!=i)
    {
        swap(&swros[i], &swros[largest]);
        FixHeap(largest, hs);
    }

}

void dimiourgiaSwrou()
{
    int i;
    for (i=N/2; i>=0; i--)
    {
        //kaloume tin FixHeap gia na ftia3ei ton swro
        FixHeap(i, N-1);
    }
}


void taxinomisiPinaka()
{
    //dimiourgoume ton swro se periptwsi p den einai swsta ftiagmenos
    dimiourgiaSwrou();
    int hs = N-1;
    int i;
    for (i=hs; i>=0; i--)
    {
        //pairnoume to prwto stoixeio tou swrou, to megalutero kai to vazoume sto telos tou pinaka
        swap(&swros[0], &swros[i]);
        //meiwnoume to megethos tou swrou kata 1
        hs--;
        //xanadiorthonoume ton swro o opoios exei pleon xalasei
        FixHeap(0, hs);
    }
    emfanisiPinaka();
}

//prosthiki neou stoixeioy apto xristi
void prosthikiStoixeiou()
{
    int x;
    //zita apo ton xristi ena stoixeio
    printf("Dwse stoixeio : ");
    scanf("%d",&x);
    //au3isi tou mege8ous tou pinaka me xrisi realloc
    swros = realloc(swros, sizeof(int)*N+1);
    //eisagwgi neou stoixeioy ston pinaka
    swros[N] = x;
    int i = N;
    //au3isi tou mege8ous tou pinaka
    N++;
    //ftiaxnoyme to swro oso ta stoixeia den einai se swsti seira
    //diladi oso o mpampas einai mikroteros apo ton swro

    while(i>0 && swros[dad(i)]<swros[i])
    {
        swap(&swros[dad(i)], &swros[i]);
        i=dad(i);
    }

}

void dimiourgiaTuxaiwn()
{
    int i;
    for (i=0; i<20; i++)
    {
        //eisagwgi stoixeiwn random apo to 1 ews to 100
        swros[i] = rand()%100+1;
    }
}

//emfanisi pinaka
void emfanisiPinaka()
{
    int i;
    for (i=0; i<N; i++)
    {
        //emfanisi ka8e stoixeiou
        printf("%d=>", swros[i] );
    }
    printf("\n");
}

//emfanisi menou gia ton xristi
void menu(){
    printf("Dwse epilogi : \n");
    printf("1. Dimiourgia pinaka tuxaiwn\n");
    printf("2. Dimiourgia swroy apo pinaka\n");
    printf("3. Prosthiki neou stoixeiou ston swro\n");
    printf("4. Emfanisi pinaka swroy\n");
    printf("5. Taxinomisi kai emfanisi taxinomimenou pinaka\n");
    printf("6. Exodos\n");
}


