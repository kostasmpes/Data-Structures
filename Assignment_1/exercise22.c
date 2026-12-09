#include <stdio.h>

int rever (int a[], int l,int r)  //dimiourgia sunartisis
{

    if (l>=r)  //an left >= right epestrepse 1
    {
        return 1;
    }
else if (a[l] ==1 && a[r] == 1)   //an to 1 stoixeio einai 1 kai to teleutio stoixeio einai ena
    {

        rever(a,l,--r);   //kalei anadromika thn sunartisi alla krata to left to idio kai meiwse kata 1 to right
    }

    else if (a[l] == a[r])   //allios an ta stoixeia tou pinaka einai isoa
    {

        rever(a,++l,r);   //kalei anadromika thn sunartisi alla auxanei kata ena to left kai krataei to right stathero
    }
    else if (a[r] < a[l])  //an to stoixeio apo ta aristera einai megalutero apo auto dexia kanei swap
    {
        int tmp = a[l];
        a[l] = a[r];
        a[r] = tmp;
        rever (a,++l,--r); //kai klei anadtomika thn sunartisi me to left na auxanete kata ena kai to right na meiwnete kata ena
    }
     else if (a[r] > a[l]) //allios an a[r] >a[l]
    {

        rever (a,++l,--r); //kalese thn sunarthsh anadromika kai auxise kata ena to left kai meiwse kata 1 to right
    }


}


int main()
{
    int n,i,j;
    int a[] = {0,1,1,0,0,1,0,0};  //dimiourgia pinaka
    printf("mi taxinomimenos: ");
    for(i=0; i <=7; i++)
    {
        printf("%d ",a[i]); //ektiposei stoixeion pinaka
    }
    int l = 0;   //ekxwrisi tou left me 0
    int r = 7;   //ekxwrisi tou right me 7
    rever (a,0,7); //kalei thn sunarthsh me ta katalila orismta
    printf("\n\ntaxinomimenos:    ");
    for ( i = 0; i <= 7; i++)
    {
        printf("%d ", a[i]);    //ektposi taxinomimenou pinaka
    }



    return 0;
}
