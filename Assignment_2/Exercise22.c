//ΚΩΝΣΤΑΝΤΙΝΟΣ ΜΑΥΡΟΔΗΣ 3212016107
//ΑΘΗΝΑ ΜΗΛΙΩΤΗ 3212016110

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node* lexiko[26]; //дглиоуяциа пимайа кенийо 26 хесеым

struct node  //дглиоуяциа STRUCT
{
    char lexi[50];
    char ermineia[200];
    struct node *next;
    struct node *prev;
};
///////опыс йаи фгтгла 1
void addNodeSortedDouble(struct node **head, struct node **tail, struct node *p) //сумаятгсг циа танимолгсг кистас
{
    if (*head == NULL) //ам киста йемг
    {
        *head = p;
        *tail = p;
        (*head)->next = NULL;
        (*head)->prev = NULL;
        return ;
    }
    else if (strcmp((*head)->lexi,  p->lexi) > 0 ) //суцйяисг тым кенеым
    {
        p->next = *head;   //то еполемо тоу меоу йолбоу еимаи то HEAD
        p->next->prev = p;
        *head = p;
    }
    else if (strcmp((*tail)->lexi,  p->lexi) < 0 ) //суцйяисг тым кенеым
    {
        p->prev = *tail; //о меос йолбос то пяогцоулемо тоу деивмеи сто TAIL
        (*tail)->next = p;
        *tail = p;
    }
    else
    {
        struct node *current = *head;

        while (current->next != NULL && strcmp(current->next->lexi,p->lexi)<0) //екемвос осо о йолбос дем деимеи сто мукк йаи ои кенеис еимаи танимолглемес
            current = current->next; //паеи стом еполемо йолбо


        p->next = current->next;

        if (current->next != NULL) //ам дем еимаи мукк
            p->next->prev = p;

        current->next = p;
        p->prev = current;
    }
}

void addNode(struct node *new_node)
{
    int pos = (new_node->lexi)[0]-65; //хесг стгм опоиа пяосхетоуле тгм кенг
    struct node *HEAD = lexiko[pos];  //то HEAD пеямеи тгм йатаккгкг хесг
    struct node *TAIL;
    if (HEAD==NULL) //ам HEAD NULL TOTE KAI TAIL NULL
    {
        TAIL = NULL;
    }
    else
    {
        struct node* temp = HEAD; //аккиыс пгцаиме стом еполемо йолбо
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        TAIL = temp;  //то TAIL паиямеи тгм тилг тоу TEMP
    }


    addNodeSortedDouble(&HEAD,&TAIL,new_node); //йакесла сумаятгсгс циа танимолгсг кистас
    lexiko[pos] = HEAD; //г амтистоивг хесг циметаи исг ле тгм йежакг
}

void readfile()
{
    FILE* fp;
    char line[255];

    fp = fopen("lexiko.txt", "r");

    while(fgets(line, 255, (FILE*) fp)) //осо упаявоум кенеис сто аявеио
    {
        struct node *new_node = malloc(sizeof(struct node)); //деслеусг лмглгс
        strcpy(new_node->lexi,strtok(line, ":")); //йяатаеи тгм кенг пяим апо :
        strcpy(new_node->ermineia,strtok(NULL, ":"));//йолбос йяатаеи тгм еялгмеиа лета апо :
        new_node->next = NULL;
        new_node->prev = NULL;
        addNode(new_node); //сумаятгсг циа ма пяосхесоуле том мео йолбо
    }

    fclose(fp); //йкеисило аявеиоу
}

void display()
{
    char character;
    printf("Dwse gramma : ");
    scanf("%c", &character);
    fflush(stdin); //йахаяисг BUFFER

    struct node* head = lexiko[character-65]; // TO HEAD паиямеи тгм йатаккгкг хесг амакоца ле том ваяайтгяа поу дысале
    while(head!=NULL)
    {
        printf("%s  => %s\n", head->lexi, head->ermineia); //ейтупысг кенгс еялимеис
        head=head->next; //геад паеи стом еполемо йолбо
    }
}


void emfanisiErmineias()
{
    char lexi[50];
    printf("Dwse lexi : ");
    scanf("%s", lexi); //димеи кенг
    int pos = lexi[0]-65; //паиямеи тгм йатаккгкг хесг
    struct node* head = lexiko[pos]; //то геад паиямеи тгм йатаккгкг хесг
    while(head !=NULL ) //осо дем еимаи мукк
    {
        if (strcmp(head->lexi, lexi)==0) //ам г кенг апо тгм сумдеделемг киста еимаи идиа ле аутгм поу деимеи о вягстгс
        {
            printf("ERMINEIA : %s\n", head->ermineia); //ейтупымеи еялимеиа
            return;
        }
        head=head->next; //паеи стом еполемо йолбо
    }
}

void eisagwgiLexis() //сумаятгсг еисацыцгс кенгс йаи еялимеиас
{
    char lexi[50], ermineia[200];
    printf("Dwse lexi : ");
    scanf("%s", lexi);
    fflush(stdin);
    printf("Dwse ermineia : ");
    fgets(ermineia, 200, stdin); //диабафеи тгм еялимеиа
    struct node *new_node = malloc(sizeof(struct node));
    strcpy(new_node->lexi,lexi);
    strcpy(new_node->ermineia,ermineia);
    new_node->next = NULL;
    new_node->prev = NULL;
    addNode(new_node);//пяосхетоуле тгм меа кенг стгм киста лас
}
/////////опыс фгтгла 1
void deleteNode(struct node** head, struct node* del) //диацяажг
{
    if (*head == NULL)
        return;

    if (*head == del)
        *head = del->next;

    if (del->next != NULL)
        del->next->prev = del->prev;

    if (del->prev != NULL)
        del->prev->next = del->next;

    free(del);
}

void diagrafiLexis()
{
    char lexi[50];
    printf("Dwse lexi : ");
    scanf("%s", lexi); //димеи кенг поу хекеи ма диацяажеи
    int pos = lexi[0]-65;
    struct node* head = lexiko[pos];
    struct node *tail;
    if (head==NULL) //ам геад еимаи мукк
    {
        tail = NULL; //таик ха еимаи мукк йаи ауто
    }
    else
    {
        struct node* temp = head;
        while(temp->next!=NULL) //осо о еполемос йолбос дем еимаи мукк
        {
            temp=temp->next;
        }
        tail = temp; //пеямеи то таик тгм амтистоивг тилг тоу телп
    }

    if (head == NULL)
        return;

    struct node* current = head;
    struct node* next;

    while (current != NULL)
    {
        if (strcmp(current->lexi, lexi)==0) //ам г кенг тгс кистас еимаи идиа ле аутгм поу едысе
        {
            next = current->next;
            deleteNode(&head, current); //йакесла сумаятгсгс
            current = next;
        }
        else
            current = current->next;
    }
    lexiko[pos]=head;//г хесг тоу кенийоу паиямеи то геад
}

void deleteAll(){ //диацяажг окым тым кенеым
    char character;
    fflush(stdin);//йахаяисг BUFFER
    printf("Dwse gramma : ");
    scanf("%c", &character); //димеи цяалла
    int pos = character-65;
    struct node* head = lexiko[pos];
    struct node* current = head;

    while(current!=NULL){ //екемвос осо дем еимаи NULL
          free(current);  //ха екеухеяымеи тгм хесг апо амтистоиво цяалла поу евеи дысеи
          current=current->next; //йаи ха пгцаимеи стом еполемо йолбо
    }

    lexiko[pos] = NULL; //йаи г хесг ахтг лета ха еивмеи сто мукк

}

int main()
{
    int epilogi;
    int i;
    for (i=0; i<26; i++) //явийопоигсг окым тым хесеым ле NULL
    {
        lexiko[i] = NULL;
    }
    readfile(); //сумаятгсг циа диабасла аявеиоу
    //----------------------лемоу-------------------------
    printf("1. Emfanisi ermineias lexis \n");
    printf("2. Eisagwgi neas lexis \n");
    printf("3. Diagrafi lexis apo lexiko\n");
    printf("4. Diagrafi lexewn gia sugkekrimeno gramma\n");
    printf("5. Emfanisi gia sugkekrimeno gramma\n");
    printf("6. Exodos");

    while(1) //осо еимаи акгхес
    {
        scanf("%d", &epilogi);
        if (epilogi==1)  //екемвос циа то ти ха епикеви о вягстгс йаи тгм йатаккгкг суаятгсг поу йакоуле
        {
            emfanisiErmineias();
        }
        else if(epilogi==2)
        {
            eisagwgiLexis();
        }
        else if(epilogi==3)
        {
            diagrafiLexis();
        }
        else if(epilogi==4)
        {
            deleteAll();
        }
        else if(epilogi==5)
        {
            display();
        }
        else if(epilogi==6)
        {
            return;
        }
    }


}
