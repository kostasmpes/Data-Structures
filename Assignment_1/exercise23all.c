//KONSTANTINOS MAVRODIS 3212016107
//ATHINA MILIOTI 3212016110

#include<stdio.h>

//dimiourgia ptogrammatos me tis sunarthshs kai twn 3 erwthmatwn sto zhthma 2 to mono pou allaxame einai i diaforopoiish stis times twn pinakwn 
int binarySearch(int arr[], int l, int r, int k)
{
    if (r >= l)
    {
        int mid = (l+r)/2;

        if (arr[mid] == k)
            return mid;

        if (arr[mid] > k)
            return binarySearch(arr, l, mid-1, k);

        return binarySearch(arr, mid+1, r, k);
    }


    return -1;
}

int swap (int x[], int li,int ri)
{

    if (li>=ri)
    {
        return 1;
    }


    else if (x[li] ==1 && x[ri] ==1)
    {

        swap(x,li,--ri);
    }
    else if (x[ri] < x[li])
    {
        int tmp = x[li];
        x[li] = x[ri];
        x[ri] = tmp;
        swap (x,++li,--ri);
    }
    else if (x[ri] > x[li])
    {
        swap(x,++li,--ri);
    }


}


int rever(int a[], int l, int r)
{

    if (l>=r)
    {
        return 1;
    }

    else
    {


        int temp;
        temp = a[r];
        a[r] = a[l];
        a[l] = temp;


        rever(a,++l,--r);
    }

}



int main ()
{

    int a[] = {5,1,0,7,8,3};

    int l=0;
    int r=5;

    int i;
    for ( i = 0; i<=5; i++)
    {
        printf("%d",a[i]);
    }

    rever (a,0,5);
    printf("\n");
    for ( i = 0; i<=5; i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");
    int x[] = {1,1,1,0,0,1,0,0};
    printf("mi taxinomimenos: ");
    for(i=0; i <=7; i++)
    {
        printf("%d ",x[i]);
    }
    int li = 0;
    int ri = 7;
    swap (x,0,7);
    printf("\n\ntaxinomimenos:    ");
    for ( i = 0; i <= 7; i++)
    {
        printf("%d ", x[i]);
    }


    int arr[] = {7,11,22,33,77};
    printf("\n");
    for(i=0; i<=4; i++)
    {
        printf("%d ",arr[i]);
    }
    int k = 11;
    printf("\nto stoixeio pou psaxnoume einai to %d",k);
    int z = binarySearch(arr, 0, 4, k);
    if (z == -1)
        printf("den brethkike\n");
    else
        printf("\nto stoixeio einai sthn thesi %d",z);

    return 0;

}
