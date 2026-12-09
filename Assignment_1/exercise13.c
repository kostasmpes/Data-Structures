//KONSTANTINOS MAVRODIS 3212016107
//MILIOTI ATHINA 3212016110


#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//xroniki poluplokotita O(n^2)

int search(int *x, int n)      //dimiourgia sinartisis search
{
    int i;
    int j ;
    int index = 0;    //dimiourgia index k arxikopoiisi me to 0
    int count = 0;    //dimiourgia counter arxikopoiisi me to 0
    int max =0;       //dimiourgia max arxikopoiisi me to 0
    for(j=0; j<n; j++) //me xrisi for pernaei apo ol ta stoixeia tou pinaka
    {
        count = 0;     //otan mpainei sthn for mhdenizei kathe fora to counter etsi wste na dei poses fores emfanizete to epomeno stoixeio tou pinaka
        for(i=0; i<n; i++)
        {

            if(x[i] == x[j]) //an brethei kapio stoixeio na einai iso me kapio allo
            {
                count++;     //auxani to counter kata 1
            }


        }
        printf("\nto %d stoixei exei emfaniste %d fores\n",x[j],count); //ektiponei to kathe stoixeio tou pinaka poses fores emfanizete

        if(count>max)   //an to count einai megalutero apo to max
        {
            max = count; //tote to max tha parei thn timi tou count
            index = i;   //kai to index thn timi tou i dld tin thesi pou briskete to stoixeio

        }


    }

    printf("\nto stoixeio %d emfanizete %d fores",x[index],max); //ektiponei to stoixeio tou pinaka pou brethike tis perissoteres fores

}


int main ()
{

    int n;
    printf("dwse to megethos tou pinaka :");
    scanf("%d",&n);                                  //eisodo apo xristi to megethos tou pinaka
    int *x = (int*)malloc(n*sizeof(int));            //desmeusi mnhmhs
    int i;
    srand(time(NULL));
    for(i=0; i<n; i++)           //geizei ton pinaka me stoixeia apo [0-10]
    {
        x[i] = 0+rand()%11;
        printf("%d ",x[i]);     //ta ektiponei
    }
    search(x,n);                //kalei thn sunarthsh search  me orismata to pinaka kai to megethos tou

    return 0;
}
