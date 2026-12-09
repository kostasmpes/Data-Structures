//KONSTANTINOS MAVRODIS 3212016107
//MILIOTI ATHINA 3213016110

#include<stdio.h>
#include<stdlib.h>
#include<time.h>


//emfanisi menou gia ton xristi
void menu()
{
    printf("Dwse epilogi : \n");
    printf("1. Algorithmos << Insertion Sort >>\n");
    printf("2. Algorithmos << Selection Sort >> \n");
    printf("3. Algorithmos << Merge Sort >> \n");
    printf("4. Algorithmos << Quick Sort >> \n");
    printf("5. Exodos\n");

}
void insertionSort(int arr[], int n)
{
    int i, key, j;
    int counter = 0;
    for (i = 1; i < n; i++)
    {
        key = arr[i];  // to key krataei thn timi tou stoixeiou tou pinaka
        j = i-1;      //to j deixnei ena stoixeio prin apo oto deixnei to i

        //ginetai i enallagi twn stoixeiwn oso isxuei i sunthiki
        while (j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j = j-1;
            counter++; //auxisi metriti

        }

        arr[j+1] = key;
    }
    double sum ;
    sum = (double) counter / n; //upologismos mesou arithmou sigkrousewn
    printf("Mesos arithmos sigkrisewn %.2f \n", sum);
}
//sunartisi swap
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void selectionSort(int arr[], int n)
{
    int i, j, min;
    int count = 0;


    for (i = 0; i < n-1; i++)
    {
//briskoume kathe fora to elaxisto stoixeio tou pinaka
        min = i;
        for (j = i+1; j < n; j++)
            if (arr[j] < arr[min])
                min = j;

//kanei swap to mikrotero stoixeio tou pinaka me to prwto stoixeio tou pinaka
//kai kathe fora o pinakas meiwnetai kata mia thesi
        swap(&arr[min], &arr[i]);
        count++;
    }
    double  x ;
    x = (double) count / n ;
    printf("Mesos arithmos sigkrousewn : %.2f \n",x);
}
//sunartisi ektiposis stoixeiwn tou pinaka
void printArray(int arr[], int size)
{
    int i;
    printf("<< Taxinomimenos algorithmos >> \n");
    for (i=0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
void merge(int arr[], int l, int m, int r)
{
    int i, j, k;
    int n1 = m - l + 1; // to n1 exei megethos oso ta stoixeia tou prwtou pinaka aristera pou meta thn diaspasi
    int n2 =  r - m;    //to n2 exei megethos oso ta stoixeia tou dexiou pinaka meta apo thn diaspasi

    //dimiourgia 2 pinakwn me megethos oso to n1 , n2 antistoixa
    int L[n1], R[n2];

    //antigrafi stoixeiwn stous pinakes L,R
    for (i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[m + 1+ j];
    i = 0;
    j = 0;
    k = l;
    int counter = 0;
    while (i < n1 && j < n2)  //oso to n1 megalutero apo i kai n2 megalutero apo j
    {
        if (L[i] <= R[j])//an to 1 stoixeio dexiou pinaka einai megalitero apo to 1 stoixeio tou aristerou pinaka
        {
            arr[k] = L[i]; //tote tha dimiourgithei enas neos pinakas arr pou to 1 stoixeio tha einai to L[0]
            i++;
            counter++;
        }
        else //alliws
        {
            arr[k] = R[j]; //tote tha dimiourgithei enas neos pinakas arr pou to 1 stoixeio tha einai to R[0]
            j++;
            counter++;
        }
        k++;
    }

//atigrafi twn stoixeiwn tou pinaka L
    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }
//antigrafi twn stoixeiwn tou pinaka R
    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }
    double sym;
    sym = (double) counter / (l+r);
    printf("<< Mesos arithmos sigkrisewn einai %.2f :\n",sym);
}


void mergeSort(int arr[], int l, int r)
{
    if (l < r)
    {

        int m = (l+r)/2; //briskoume to meso tou pinaka

        // taxinomisi ptwtou kai deuterou misou
        mergeSort(arr, l, m);
        mergeSort(arr, m+1, r);

        merge(arr, l, m, r);
    }
}
int partition (int arr[], int low, int high)
{
    int pivot = arr[high];    // pivot einai isi me to teleutaio stoixeio tou pinaka to arr[6]
    int i = (low - 1);        // to i stin arxi einai low -1 diladi -1
    int j;
    int coun = 0;
    //epanalipsi gi ola ta stoixeia tou pinaka arr
    for (j = low; j <= high- 1; j++)
    {
        //an to pivot megalutero i iso me to stoixeio tou pinaka arr[j]
        if (arr[j] <= pivot)
        {
            i++;                     // auxise kata 1 kathe fora pou mpainei mesa sthn if
            swap(&arr[i], &arr[j]);  //kane allagi ta antistoixa stoixeia tou pinaka
            coun ++;

        }
    }
    swap(&arr[i + 1], &arr[high]);  //otan teleiwsei i epanalipsi ton stoixeion kanei swap to teleutaio stoixeio tou pinaka me to stoixeio tou pinaka pou exei meinei pio prin +1
    coun ++;
    double m_arth;
    m_arth = (double) coun / high;
    printf("<< Mesos arithmos sigkrisewn einai >>: %.2f \n",m_arth);
    return (i + 1);
}


void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        //an high megalutero apo to low
        //kalei tin partition
        int pi = partition(arr, low, high);

        // taxinomise ta stoixeia prin to pivot kai meta
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main ()
{
    int ep;
    int i;
    int N;
    printf("Dwse to megethos tou pinaka :");
    scanf("%d", &N);
    int * array = malloc(N * sizeof(int)); //dunamiki desmeusi mnhmis analog to N pou exei dwsei o ristis
    //epilegei o xristis pion algorithmo taxinomisis thelei
    do
    {
        printf("Epelege algorithmo taxinomisis \n");
        menu();
        scanf("%d", &ep);
        //epilogi tis sunartisis analoga tin eisagwgi tou xristi
        if (ep==1)
        {
            srand(time(NULL));
            printf("<< Mi taxinomimenos pinakas >> \n");
            //gemisma pinaka N stoixeiwn me arithous apo [0-50000]
            for(i=0; i<N; i++)
            {
                array[i] = rand()%50000;
                printf("%d ", array[i]);
            }
            puts("");
            insertionSort(array,N);
            printArray(array,N); //ektipwsi stoixeiwn
        }
        else if (ep==2)
        {
            srand(time(NULL));
            printf("<< Mi taxinomimenos pinakas >>\n");
            for(i=0; i<N; i++)
            {
                array[i] = rand()%50000;
                printf("%d ",array[i]);
            }
            puts("");
            selectionSort(array,N);
            printArray(array,N);


        }
        else if (ep==3)
        {
            printf("<< Mi taxinomimenos pinakas >>\n");
            srand(time(NULL));
            for(i=0; i<N; i++)
            {
                array[i] = rand()%50000;
                printf("%d ",array[i]);
            }
            puts("");

            mergeSort(array, 0, N-1);
            printArray(array, N);

        }
        else if(ep==4)
        {
            srand(time(NULL));
            printf("<< Mi taxinomimenos pinakas >>\n");
            for(i=0; i<N; i++)
            {
                array[i] = rand()%50000;
                printf("%d ",array[i]);
            }
            puts("");
            quickSort(array, 0, N-1);
            printArray(array, N);
        }
    }
    while(ep!=5);

    return 0;

}
