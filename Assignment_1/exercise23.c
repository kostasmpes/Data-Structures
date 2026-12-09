#include <stdio.h>

int binarySearch(int arr[], int l, int r, int x) //dimiourgia sunarthsis
{
    if (r >= l)  //an to left >= right
    {
        int mid = (l+r)/2;  //upologismos mid

        if (arr[mid] == x)  //an to mesaio stoixeio tou pinaka einai iso me to stoixeio pou psaxnoume diadiki anazitisi epestrepse mid
            return mid;

        if (arr[mid] > x)  //allios an to meseo stoixeio tou pinaka einai megalitero apo to x pou anazitoume
            return binarySearch(arr, l, mid-1, x); //kaloume anadromida thn sunartisi kai to right tha parei thn thesi tou mid kata mia thesi aristera

        return binarySearch(arr, mid+1, r, x);//kaloume anadromida thn sunartisi kai to left tha parei thn thesi tou mid kata mia thesi dexia
    }


    return -1; //allios epistefei -1
}

int main()
{
    int arr[] = {5, 10, 15, 20, 25};  //dimiourgia pinaka
    int i;
    for(i=0; i<=4; i++)
    {
        printf("%d ",arr[i]);  //tipose times pinaka
    }
    int x = 10;  //anazitome to x ston pinaka arr[]
    printf("\nto stoixeio pou psaxnoume einai to %d",x); //ektiposi x
    int z = binarySearch(arr, 0, 4, x); //kalei thn sunartisi me orismata ton pinaka thn 1 thesi tou pinaka thn teleutaia kai to stoixeio pou psaxnei
    if (z == -1) //an to z einai iso me - 1 ektiponei den brethike
        printf("den brethkike\n");
    else
        printf("\nto stoixeio einai sthn thesi %d",z); //allios tiponei se pia thesi brethike
    return 0;
}
