//KONSTANTINOS MAVRODIS 3212016107
//ATHINA MILIOTI 3212016110

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>
#define N 113

int sugrkouseis=0;
typedef struct Lexi
{
    char lexi[100];
    int emfaniseis;
    struct Lexi* next;
} Lexi;

void InitializeHashTable();
int getKey(char *);
int getHash(int);
void insert(char []);
void print();
void getWords();
void printUnique();

Lexi *lexeis[N];

int main()
{
    int e;
    clock_t start, end;
    double elapsed;
    start = clock();
    InitializeHashTable();
    getWords();
    end = clock();
    elapsed = ((double)(end-start))/CLOCKS_PER_SEC;//ipologismos xronou enar3is

    printf("Brethikan %d sugrkouseis!\n", sugrkouseis);
    printf("Xronos eisagwgis %f ! \n", elapsed);
    printf("Patiste 1 gia emfanisi tou pinaka 2 gia emfanisi monadikwn ");
    scanf("%d", &e);


    if (e==1)
    {
        print();
    }
    else if(e==2)
    {
        printUnique();
    }
}

void InitializeHashTable()
{
    //arxikopoiisi tou pinaka hash me NULL times ws heads
    int i;
    for (i=0; i<N; i++)
        lexeis[i] = NULL;
}

void getWords()
{
    const char* filename = "data.txt";
    FILE* file = fopen(filename, "r"); //anoigoume to arxeio gia diavasma
    if(file == NULL)
    {
        printf("Could not open file\n");
        exit(1);
    }
    char w[100],res[100];
    int check_eof;
    while((check_eof=fscanf(file, "%s", w))!=EOF)
    {
        int i = 0, j = 0;
        while (w[i]) //oso uparxoun grammata
        {
            w[i] = tolower(w[i]);
            if (isalpha(w[i]))
                res[j++] = w[i]; // kratame mono tous alfarithmitikous xaraktires
            i++;
        }
        res[j] = '\0'; //vazoume sto telos tou string to \0
        if (strlen(res)>0)
            insert(res);
        //printf("%s\n", res);

    }
    fclose(file);
}

//pairnume tin timi tis lexis pros8etontas ta grammata se ascii timi
int getKey(char *lexi)
{
    int a = 0,i;
    for (i=0; i<strlen(lexi); i++)
    {
        a += (int)lexi[i];
    }

    return a;
}

//pairnume to hash tis lexis me to module
int getHash(int a)
{
    int h = a%N; //se pia thesi tou pinaka emfanizetai
    return h;
}

void insert(char res[])
{
    //pairnoume tin thesi (hash) tou kleidiou tis lexis
    int h = getHash(getKey(res));
    Lexi * head = lexeis[h];
    Lexi* nealexi = malloc(sizeof(struct Lexi));
    nealexi->emfaniseis=1;
    strcpy(nealexi->lexi, res); //pername stin lexi tou komvou tin nea lexi
    nealexi->next = NULL;

    //topothetoyme ws kefali tis listas tin lexi
    if (head==NULL)
    {
        head = nealexi;
    }
    else if ( strcmp(res, head->lexi)<0 )
    {
        //vazoume tin lexi stin arxi tis listas
        nealexi->next = head;
        head = nealexi;
        sugrkouseis++;
    }
    else
    {
        Lexi *previous = head;
        Lexi *temp = head;
        //anazitaei se poia 8esi prepei na mpei i lexi
        while(strcmp(temp->lexi, res)<=0)
        {
            if (strcmp(temp->lexi, res)==0)
            {
                //se periptwsi p i le3i einai idia au3anoyme tis emfaniseis
                temp->emfaniseis++;
                lexeis[h]=head;
                return;
            }
            //au3anoume to temp kai kratame sto prev tin proigoumeni timi t
            previous = temp;
            temp = temp->next;
            if (temp==NULL) break;
        }

        //topothetoume ton komvo stin lista
        nealexi->next = previous->next;
        previous->next = nealexi;

        //au3anoume tis sugkrouseis
        sugrkouseis++;
    }
    //ananewnoume to head tou pinaka
    lexeis[h]=head;

}

void print()
{
    int i;
    //emfanizei ton pinaka me tis lexeis kai tis emfaniseis tus
    for (i=0; i<N; i++)
    {

        //an uparxei lista gia emfanisi
        if (lexeis[i]!=NULL)
        {
            Lexi *temp = lexeis[i];
            //emfanise oles tis le3eis me tis emfaniseis tus
            while(temp!=NULL)
            {
                printf("%s %d\n", temp->lexi, temp->emfaniseis);
                temp = temp->next;
            }
            printf("--------------\n");
        }
    }
}

void printUnique()
{
    int i;
    //emfanizei ton pinaka me tis lexeis kai tis emfaniseis tus
    for (i=0; i<N; i++)
    {
        //an uparxei lista gia emfanisi
        if (lexeis[i]!=NULL)
        {
            Lexi *temp = lexeis[i];
            //emfanise oles tis le3eis me tis emfaniseis tus
            while(temp!=NULL)
            {
                if (temp->emfaniseis==1)
                    printf("%s\n", temp->lexi);
                temp = temp->next;
            }
            printf("\n");
            printf("--------------\n");
        }
    }
}
