//konstantinos mavrodis 3212016107
//milioti athina 3212016110

#include<stdio.h>



int rever(int a[] , int l , int r)   //dimiourgia sunartisi rever
{

   if (l>=r){                        //an to left >= tou right epestrepse 1
    return 1;
   }

        else{


      int temp;              //allios kane swap ta antistoixa  stoixeia metaxi tous sthn prwti periptwsh to prwto stoixeio tou pinaka me to teleutaio
            temp = a[r];
            a[r] = a[l];
            a[l] = temp;


        rever(a,++l,--r);  //meta kalese anadromika thn sunarthsh rever me orismata ton pinaka thn thesi tou left kata mia thesi dexia kai thn right kata mia thesi aristera
        }

}



int main () {

int a[] = {1,3,5,2,7,9};   //dimiourgia pinaka

int l=0;                   //ekxwrisi timis sto left me to prwto stoixeio tou pinaka
int r=5;                   //ekxwrisi timis sti right me to to teleutaio stixio tou pinaka

int i;
for ( i = 0; i<=5; i++)
{
    printf("%d",a[i]);    //tiponei ta stoixeia tou pinaka
}

 rever (a ,0 ,5);        //kalei thn sunartisi me orismata ton pinaka to left kai to right
 printf("\n");
 for ( i = 0; i<=5; i++)
{
    printf("%d",a[i]);   //ektiposei neou pinaka
}
return 0;

}
