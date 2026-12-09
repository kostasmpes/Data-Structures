//йымстамтимос лауяодгс 3212016107
//ахгма лгкиытг 3212016110

#include<stdio.h>
#include<stdlib.h>
#define N 8

int stack [N];
int top = -1;
int max =8;

int isempty()    //suartisi gia elenxo diathesimotitas stoibas
{
    if(top==-1)  // an to top =-1 tote i stoiba einai adia
        return 1;
    else
        return 0;
}

int isfull()     //sunartisi elenxoun gematis stoibas
{
    if(top==max) // top einai isi me to max tote i stoiba einai gemati
        return 1;
    else
        return 0;
}
int pop ()       //sunartisi gia diagrafi stoixeio apo thn stiba
{
    if(top==-1)  //an to top einai -1 adeia stoiba den mporoume na diagrapsoume
        printf("stiba adia\n");
    else
        top--;  //allios elatonoume to top kata mia thesi
}

int push (data)  //sunarthsh prosthikis timis sthn stoiba
{
    if(!isfull()) //elenxos an den  einai gemati
    {
        stack[++top]=data; //tote auxise thn thesi ths stoibas kata mia thesi kai pare ta data


    }
    else //allios gemati stoiba
    {
        printf("stiba gemati \n");
    }
}

void display() //suartisi tipwseis stoibas
{
    if(top==-1)
        printf("stiba adia\n");
    else
    {
        int i;
        for(i=top; i>=0; i--)
        {
            printf("%d\n",stack[i]);
        }
    }
}
int queue[N];
int rear =0;//opisthia thesi
int front=0; //mrostini thesi

int full() //elenxos an i kikliki oura einai geamti
{
    if((rear+1)%N==front)
        return 1;
    return 0;

}
int isemp() //sunartisi gia na doume an  i oura einai adeia
{
    if(front==rear)
        return 1;
    return 0;

}

int enqueue(int value) //prothiki timis sthn oura
{
    if(full())
        printf("oura einai gemati");
    else
    {
        rear=(rear+1)%N; //edo auxanete kata 1 to rear kai gia na kanei kukliki poreia xrisimopoioume to mod N outososte na xana pigainei sthn arxh ths ouras
        queue[rear]=value; //pairnei i antistixi thesi ta data
    }
}

int dequeue() //afairesi stoixeio apo kikliki oura
{
    if(isemp()) //elenxos an einai gemati
        printf("oura adeia\n");
    else
    {
        front=(front+1)%N; //allios auxanei to front aaloga me thn thesi
    }
}

void display1() //ektipwsi ouras
{
    if(front==rear)
        printf("oura adeia\n");
    else
    {
        int j;
        for(j=front+1; j!=(rear+1); j=(j+1)%N)
        {
            printf("%d ",queue[j]);
        }
    }
}



int main ()
{
    printf("================STACK==============\n\n");
    int r,r1,r2,r4,r3;
    r=rand()%11; //dinoyme tuxaious arithmous sta r,r1,r2,r3,r4 me euros [1-10]
    printf("%d ->",r);
    r1=1+rand()%11;
    printf("%d ->",r1);
    r2=rand()%11;
    printf("%d ->",r2);
    r3=rand()%11;
    printf("%d ->",r3);
    r4=+rand()%11;
    printf("%d \n",r4);
    printf("\n===============PUSH===============\n");
    push(r);//kaloume push
    push(r1);
    push(r2);
    push(r3);
    push(r4);
    display();//ektiposi
    printf("\n===================POP==================\n");
    pop(); //kaloume pop
    pop();
    display();//ektiposi

    printf("===============Queue====================\n\n");
    printf("%d ->",r);
    printf("%d ->",r1);
    printf("%d ->",r2);
    printf("%d ->",r3);
    printf("%d ",r4);
    printf("\n====================ENQUEUE=============\n\n");
    enqueue(r);//kaloume enqueue
    enqueue(r1);
    enqueue(r2);
    enqueue(r3);
    enqueue(r4);
    display1();//ektiposi
    printf("\n======================DEQUEUE=====================\n\n");
    dequeue();//kaloume dequeue
    dequeue();
    display1();//ektiposi

    return 0;
}
