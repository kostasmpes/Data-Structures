//������������ �������� 3212016107
//����� ������� 3212016110

#include <stdio.h>
#include <stdlib.h>


struct node
{
    int number,data;
    struct node *next;
    struct node *prev;
};
/////////////////////////////////////////////deleteHeadCircular//////////////////////////////////////////////////////////

void insertEnd(struct node** start, int value)
{

    if (*start == NULL) //ΕΛΕΝΧΟΣ ΑΝ ΛΙΣΤΑ ΚΕΝΗ
    {
        struct node* new_node ;
        new_node = (struct node*)malloc(sizeof(struct node));
        new_node->data = value;
        new_node->next = new_node->prev = new_node;
        *start = new_node;
        return;
    }




    struct node *last = (*start)->prev; //ΒΡΙΣΚΟΥΜΕ ΤΟΝ ΤΕΛΕΥΤΑΙΟ ΚΟΜΒΟ


    struct node* new_node ;
    new_node = (struct node* )malloc(sizeof(struct node));

    new_node->data = value;

    new_node->next = *start; //Ο ΕΠΟΜΕΝΟΣ ΚΟΜΒΟΣ  ΘΑ ΔΕΙΧΝΕΙ ΣΤΗΝ ΑΡΧΗ

    //Ο ΑΡΧΙΚΟΣ ΚΟΜΒΟΣ ΤΟ ΠΡΟΗΓΟΥΜΕΝΟ ΤΟΥ ΘΑ ΔΕΙΧΝΕΙ ΣΤΟΝ ΝΕΟ ΚΟΜΒΟ
    (*start)->prev = new_node;

    // Ο ΝΕΟΣ ΚΟΜΒΟΣ ΤΟ ΠΡΟΗΓΟΥΜΕΝΟ ΤΟΥ ΘΑ ΔΕΙΧΝΕΙ ΣΤΟ LAST
    new_node->prev = last;

    //ΤΟ ΕΠΟΜΕΝΟ ΤΟΥ ΤΕΛΕΥΤΑΙΟΥ ΚΟΜΒΟΥ ΘΑ ΕΙΝΑΙ Ο ΝΕΟΣ ΚΟΜΒΟΣ
    last->next = new_node;
}
void deleteNode2(struct node** head, struct node* del)
{

    if (*head == NULL || del == NULL)
        return;


    if (*head == del)
        *head = del->next;


    if (del->next != NULL)
        del->next->prev = del->prev;


    if (del->prev != NULL)
        del->prev->next = del->next;


    free(del);
}
void deleteAllOccurOfX2(struct node** head, int x)
{

    if ((*head) == NULL)
        return;

    struct node* current = *head;
    struct node* next;


    while (current != NULL) //ΨΑΧΝΟΥΜΕ ΝΑ ΒΡΟΥΜΕ ΤΟ ΣΤΟΙΧΕΙΟ ΠΟΥ ΘΕΛΟΥΜΕ ΝΑ ΔΙΑΓΡΑΨΟΥΜΕ
    {


        if (current->data == x)
        {


            next = current->next;


            deleteNode2(head, current);


            current = next;
        }

        else
            current = current->next;
    }
}


void display5(struct node* start)  //ΕΚΤΥΠΩΣΗ ΛΙΣΤΑΣ
{
    struct node *temp = start;


    printf("\nTraversal in reverse direction \n");
    struct	node *last = start->prev;
    temp = last;
    while (temp->prev != last)
    {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("%d ", temp->data);
}
///////////////////////////////////////displayCircular///////////////////////////////////////////////////////////

void push(struct node **head, int data)
{
    struct node *ptr1 = (struct node *)malloc(sizeof(struct node));
    struct node *temp = *head;
    ptr1->data = data;
    ptr1->next = *head;


    if (*head != NULL) //ΕΛΕΝΧΟΣ ΑΝ ΕΙΝΑΙ ΚΕΝΗ
    {
        while (temp->next != *head) //ΟΣΟ ΕΙΝΑΙ ΔΙΑΦΟΡΟ ΤΟΥ HEAD ΠΑΕΙ ΣΤΟΝ ΕΠΟΜΕΝΟ ΚΟΜΒΟ
            temp = temp->next;
        temp->next = ptr1;
    }
    else
        ptr1->next = ptr1;

    *head = ptr1;
}


void printList3(struct node *head) //ΕΚΤΥΠΩΣΗ ΚΥΚΛΙΚΗΣ ΛΙΣΤΑΣ
{
    struct node *temp = head;
    if (head != NULL)
    {
        do
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        while (temp != head);
    }
}

void deleteNode(struct node** head, struct node* del)
{

    if (*head == NULL || del == NULL)
        return;


    if (*head == del)  //ΑΝ HEAD = DEL
        *head = del->next; //ΠΑΝΕ ΣΤΟΝ ΕΠΟΜΕΝΟ ΚΟΜΒΟ


    if (del->next != NULL) //ΕΛΕΝΧΟΣ ΑΝ Ο  ΕΠΟΜΕΝΟΣ ΚΟΜΒΟΣ ΔΕΝ ΕΙΝΑΙ NULL
        del->next->prev = del->prev;


    if (del->prev != NULL)  //ΕΛΕΝΧΟΣ ΑΝ ΤΟΥ ΚΟΜΒΟΥ ΤΟ PREVIUS ΔΕΝ ΕΙΝΑΙ NULL
        del->prev->next = del->next;


    free(del);//ΕΛΕΥΘΕΡΩΣΗ ΜΝΗΜΗΣ
}
//////////////////////////////////////////////deleteΝodeDouble////////////////////////////////////////////////////

void deleteAllOccurOfX(struct node** head, int x)
{

    if ((*head) == NULL) //ΕΛΕΝΧΟΣ ΑΝ Η ΛΙΣΤΑ ΕΙΝΑΙ ΚΕΝΗ
        return;

    struct node* current = *head;
    struct node* next;


    while (current != NULL) //ΟΣΟ ΚΟΜΒΟΣ ΔΕΝ ΕΙΝΑΙ ΚΕΝΟΣ
    {


        if (current->data == x)  //ΕΛΕΝΧΟΣ ΑΝ Ο ΑΡΙΘΜΟΣ ΤΟΥ ΚΟΜΒΟΥ ΕΙΝΑΙ ΙΣΟΣ Μ ΤΟΝ ΑΡΙΘΜΟ ΠΟΥ ΔΩΣΑΜΕ
        {


            next = current->next;  //ΤΟ NEXT ΘΑ ΓΙΝΕΙ ΙΣΟ ΜΕ ΤΟ ΕΠΟΜΕΝΟ ΚΟΜΒΟ ΤΗΣ ΛΙΣΤΑΣ


            deleteNode(head, current); //ΚΑΛΕΣΜΑ ΣΥΝΑΡΤΗΣΗ DELETENODE


            current = next;
        }

        else //ΑΛΛΙΩΣ ΑΝ ΔΕΝ ΕΙΝΑΙ ΙΣΟ ΜΕ ΤΟ Χ ΠΑΕΙ ΣΤΟ ΕΠΟΜΕΝΟ ΚΟΜΒΟ ΤΗΣ ΛΙΣΤΑΣ
            current = current->next;
    }
}


void push1(struct node** head, int data) //ΣΥΝΑΡΤΗΣΗ PUSH
{

    struct node* new_node =(struct node*)malloc(sizeof(struct node));


    new_node->data = data;


    new_node->prev = NULL;


    new_node->next = (*head); //BAZOYME TON NEO KOMBO STHN ARXH THS LISTAS


    if ((*head) != NULL)
        (*head)->prev = new_node;

    (*head) = new_node;
}

void printList2(struct node* head)   //ΣΥΝΑΡΤΗΣΗ ΓΙΑ ΕΚΤΥΠΩΣΗ ΛΙΣΤΑΣ
{
    if (head == NULL)
        printf("lista keni");

    while (head != NULL)
    {
        printf("%d ",head->data);
        head = head->next;
    }
}
//////////////////////////////////////////////////addмodeDouble/////////////////////////////////////////////////

struct node* addNodeDouble (struct node** head, int num,int pos) //паиямеи ояислата то HEAD том аяихло йаи тгм хесг
{
    struct node *nd =(struct node*)malloc(sizeof(struct node));
    if(pos==0) //ам хекоуле о меос йолбос ма лпеи стгм 1 хесг
    {
        if (*head == NULL) //екемвос ам г киста еимаи йемг
        {
            *head = nd;
            nd->number=num;
            nd->next=NULL;
        }
        else //ам дем еимаи
        {
            nd->number=num; //келе то O йолбос поу бакале ма деивмеи сто HEAD йаи то PREVIUS сто NULL
            nd->next=*head;
            nd->prev=NULL;
            *head=nd;//то HEAD циметаи исо ле том йолбо поу бакале
        }
    }
    if(pos==-1) //еам то бакоуле стгм текеутаиа хесг
    {



        nd->number=num;
        nd->next=NULL;
        struct node *p;
        p=*head;

        while(p->next!=NULL) //екемвос осо ои йолбо дем деивмоум сто NULL
        {
            p=p->next;
        }

        p->next=nd; //сумдеоуле та йакыдиа тоу меоу йолбоу
        nd->prev=p;



    }
    if(pos!=0 && pos!= -1) //ам хекоуле йапоу емдиалеса
    {
        nd->number=num;
        nd->next=NULL;
        struct node *q;
        q=*head;
        int counter;
        while(q!=counter) // ояифоуле ема летягтг циа ма бяоуле тгм хесг поу хекоуле ма пяосхесоуле том мео йолбо еды циметаи епамакгьг левяи ма бяоуле тгм хесг
        {
            q = q->next;

        }
        struct node *store;
        store = q->next;   //сумдеоуле та йакыдиа тоу меоу йолбоу йатаккгкос
        q->next=nd;
        nd->prev=q;
        nd->next=store;
        store->prev=nd;

    }
    return *head;
};
/////////////////////////////////////////////addNodeSortedDouble/////////////////////////////////////////////////////////

void addNodeSortedDouble(struct node **head, struct node **tail, int num) //ΣΥΝΑΡΤΗΣΗ ΜΕ ΟΡΙΣΜΑΤΑ HEAD TAIL NUM
{

    struct node *p;

    p = (struct node*)malloc(sizeof(struct node));
    p->number = num;
    p->next = NULL;
    p->prev = NULL;

    if (*head == NULL)  //ΕΛΕΝΧΟΣ ΑΝ ΛΙΣΤΑ ΕΙΝΑΙ ΚΕΝΗ
    {
        *head = p;  //HEAD AND TAIL ΔΕΙΧΝΕΙ ΣΤΟ Π
        *tail = p;
        (*head)->prev = NULL;
        return ;
    }

    else if ((*head)->number >= p->number) //ΑΝ ΤΟ 1 ΣΤΟΙΧΕΙΟ ΕΙΝΑΙ ΜΕΓΑΛΥΤΕΡΟ ΑΠΟ ΤΟ 2 ΣΤΟΙΧΕΙΟ ΤΗΣ ΛΙΣΤΑΣ
    {
        p->next = *head;    //ΣΥΝΔΕΟΥΜΕ ΚΑΤΑΛΛΗΛΑ ΤΗΝ ΛΙΣΤΑ
        p->next->prev = p;
        *head = p;
    }
    else
    {
        struct node *current = *head;


        while (current->next != NULL &&current->next->number < p->number) //ΟΣΟ ΚΑΠΙΟ ΣΤΟΙΧΕΙΟ ΕΙΝΑΙ ΜΙΚΡΟΤΕΡΟ ΑΠΟ ΤΟ ΑΛΛΟ
            current = current->next; // ΠΗΓΑΙΝΕΙ ΣΤΟ ΕΠΩΜΕΝΟ ΣΤΟΙΧΕΙΟ


        p->next = current->next; //ΑΛΛΑΖΕΙ ΤΙΜΗ ΤΟ P

        if (current->next != NULL)  //ΕΛΕΝΧΟΣ ΑΝ ΤΟ CURRENT ΕΙΝΑΙ ΔΙΑΦΟΡΟ ΤΟΥ  NULL
            p->next->prev = p;

        current->next = p;
        p->prev = current;
    }
}
void printList(struct node *temp6)
{
    while (temp6 != NULL)
    {
        printf("%d ", temp6->number);
        temp6 = temp6->next;
    }
}
/////////////////////////////////////////addNodeSingle////////////////////////////////////////////////////////////////////////

struct node* addNodeSingle (struct node* head, int num) //сУМАЯТГСГ addNodeSingle ЛЕ ОЯИСЛАТА head ЙАИ ЕМАМ АЯИХЛО
{
    struct node *nd =(struct node*)malloc(sizeof(struct node));//ДЕСЛЕУСГ ЛМГЛГР ЦИА ЕПОЛЕМЫ ЙОЛБЛО

    if (head == NULL)//ам то HEAD еима NULL
    {
        head = nd; //то HEAD ха цимеи исо ле том йолбо
        nd->number=num;//паияме  о йолбос том аяихло поу евы дысеи
        nd->next=NULL;//тоу йолбоу то NEXT ха деивмеи сто NULL
    }
    else //аккиыс
    {
        nd->number=num;//то ND паиямеи том аяихло поу дысале
        nd->next=head;//то NEXT тоу йолбоу ха еимаи то HEAD
        head = nd;//HEAD паиямеи тгм тилг тоу меоу йолбоу
    }
    return head; //епестяеье HEAD
};
////////////////////////////////////////////////displaySingle//////////////////////////////////////////////////////////////////

void displaySingle(struct node *head,int num)
{
    struct node *nd,*temp;

    if (head ==NULL) //екемвос ам HEAD еимаи NULL
    {
        nd=(struct node*)malloc(sizeof(struct node));

        nd->number=num;
        nd->next=NULL;//TO NEXT тоу меоу йолбоу ха яимаи NULL
        head=nd;//HEAD ха цимеи ND
        temp=head;//ояифоуле ема STRUCT NODE TEMP то опоио ха деивмеи сто мео HEAD йахе жояа

    }
    else
    {
        nd=(struct node*)malloc(sizeof(struct node));

        nd->number=num;//аккиыс
        nd->next=NULL;
        temp->next=nd;//то NEXT тоу TEMP а ха деивмеи стом йаимоуяцио йолбо
        temp=nd;//бафоуле то TEMP NA EINAI ISO ME то мео йолбо
    }

    struct node *p;
    p=head;// P исо ле тгм йежакг тгс кистас
    if(p!=NULL)//еам то P еимаи диажояо тоу NULL
    {

        while(p!=NULL)//осо то P еимаи диажояо тоу NULL
        {
            printf("%d ",p->number);//елжамисе то йолбо
            p=p->next;//пгцаиме сто епылемо стоивеио
        }
    }
    else
        printf("list den brethike\n");//дем бяехгйе г киста
}
////////////////////////////////////////////mergeSortedSingle////////////////////////////////////////////////////////

struct node *merge(struct node *p, struct node *q, struct node *sorting)//сумаятгсг ле ояислата 2 кистес йаи лиа танимолглемг
{
    struct node *head3;

    if(p == NULL) //ам г 1 киста еимаи йемг тгм епистяежеи
        return q;
    if(q == NULL) //ам г 2 киста еимаи йемг тгм епистяежеи
        return p;

    if(p && q)  //ам йалиа киста дем еимаи йемг
    {
        if(p->data <= q->data) //суйяимеи тис 2 кистес ам то стоивеио тгс 1 кистас еимаи лийяотеяо апо тис 2
        {
            sorting = p;       //TO SORTING паиямеи то P
            p = sorting->next; //пгцаимеи сто еполемо стоивеио тгс кистас
        }
        else                   //аккиыс ам то стоивеио тгс 2 кистас еимаи лийяотеяо тгс 1
        {
            sorting = q;       //то SORTING паиямеи тгм тилг тоу Q
            q = sorting->next; //Q паеи сто еполемо йолбо
        }

    }

    head3 = sorting;

    while(p && q) //осо йаи ои 2 кистес дем еимаи йемес
    {
        if(p->data <= q->data) //цимомтаи ои идиои екемвеи ле памы
        {
            sorting->next = p;
            sorting = p;
            p = sorting->next;
        }
        else
        {
            sorting->next = q;
            sorting = q;
            q = sorting->next;
        }
    }

    if(p==NULL) //ам г кисуа  P еимаи йемг тоте то SORTING тоу епылемоу ха деинеи сто стгм киста Q
    {
        sorting->next = q;
    }

    if(q==NULL)//ам г кисуа  Q еимаи йемг тоте то SORTING тоу епылемоу ха деинеи сто стгм киста P
    {
        sorting->next = p;
    }

    return head3; //епистежеи то HEAD


}
//////////////////////////////////////////////////////////removeDuplicatesSingle////////////////////////////////////////////

struct node * removeDuplicates(struct node *head)//сумаятгсг диацяажгс дипкытипым
{
    struct node *ptr1, *ptr2, *dup;
    ptr1 = head; //PTR1 деивмеи сто HEAD


    while (ptr1 != NULL && ptr1->next != NULL) //осо PTRE диажояо тоу йемоу йаи PTR1 тоу NEXT дем еимаи NULL
    {
        ptr2 = ptr1; //йамоуле ема акко STRUCR NODE йаи апохгйеуоуле тгм тилг тоу PTR1 STO PTR2


        while (ptr2->next != NULL) //осо то PTR2 тоу NEXT дем еимаи NULL
        {

            if (ptr1->data == ptr2->next->data) //екемвеи ам то пяыто стоивеио тгс кистас еимаи исо ле то еполемы стоивеио тгс кистас
            {

                dup = ptr2->next; //апохгйеуеи се лиа DUP тгм тилг тоу PTR2
                ptr2->next = ptr2->next->next; //келе то PTR2 поу гтам стом деутеяо йолбо ма паеи стом тяито циа ма нама суцйяимеи та стоивеиа тгс кистас
                free(dup); //екеухеяысе том выяо тоу DUP
            }
            else
                ptr2 = ptr2->next;//AN еимси иса паме стом епылемо йолбо
        }
        ptr1 = ptr1->next;//паме епылемо йолбо
    }
    return head;
}


struct node *head;
int main ()
{
    printf("addNodeSingle ::\n");
    head=addNodeSingle(head,4); //ΚΑΛΕΣΜΑ ΣΥΝΑΡΤΗΣΗΣ
    head=addNodeSingle(head,6);
    head=addNodeSingle(head,9);
    struct node *temp;
    temp = head;
    while (temp!=NULL) //ΕΚΤΥΠΩΣΗ
    {
        printf("%d ",temp->number);
        temp=temp->next;
    }

    printf("\ndisplaySingle:: \n ");
    struct node *head;
    head = NULL;
    printf(" i list einai : ");
    displaySingle(head,2); //ΚΑΛΕΣΜΑ ΣΥΝΑΡΤΗΣΗΣ
    displaySingle(head,3);
    displaySingle(head,8);


    printf("\nmergeSortedSingle:: \n");
    struct  node *p=NULL, *q=NULL, *head1=NULL, *head2=NULL, *sorting = NULL;
    int n1, n2, a, i, n;


    printf("Edwse to megethos tis rwtis listas");
    scanf("%d",&n1);

    printf("dwse to megethos tis deuteris listas");
    scanf("%d",&n2);

    if(n1 > 0)
    {
        printf("dwse ta stoixeia tis prwtis listas : ");
        scanf("%d",&a);
        p = (struct node*)malloc(sizeof(struct node));
        p->data = a;
        p->next = NULL;
        head1 = p;
    }

    for(i=1; i<n1; i++) // ΓΕΜΙΖΟΥΜΕ ΠΡςΤΗ ΛΙΣΤΑ
    {
        scanf("%d",&a);
        q = (struct node*)malloc(sizeof(struct node));
        q->data = a;
        q->next = NULL;
        p->next = q;
        p = p->next;
    }

    if(n2 > 0)
    {
        printf("dwse ta stoixeia tis deuteris listas : ");
        scanf("%d",&a);
        p = (struct node*)malloc(sizeof(struct node));
        p->data = a;
        p->next = NULL;
        head2 = p;
    }

    for(i=1; i<n2; i++) //ΓΕΜΙΖΟΥΜΕ ΔΕΥΤΕΡΗ ΛΙΣΤΑ
    {
        scanf("%d",&a);
        q = (struct node*)malloc(sizeof(struct node));
        q->data = a;
        q->next = NULL;
        p->next = q;
        p = p->next;
    }
    p = head1;
    q = head2;
    printf("\n Prwti lista => ");
    while(p!=NULL) //ΕΜΦΑΝΙΣΗ 1 ΛΙΣΤΑΣ
    {
        printf("%d  ",p->data);
        p = p->next;
    }

    printf("\n Deuteri lista =>");
    while(q!=NULL)  //ΕΜΦΑΝΙΣΗ 2 ΛΙΣΤΑΣ
    {
        printf("%d  ",q->data);
        q = q->next;
    }

    p = head1;
    q = head2;
    sorting = merge(p, q, sorting); //ΚΑΛΕΣΜΑ ΣΥΝΑΡΤΗΣΗΣ

    printf("\n Taxinomimeni lista =>");
    while(sorting!=NULL)  //ΕΚΤΥΠΩΣΗ ΤΕΛΙΚΗΣ ΣΥΝΑΡΤΗΣΗΣ
    {
        printf("%d  ",sorting->data);
        sorting = sorting->next;
    }
    printf("\nremoveDuplicatesSingle :: \n");

    int x, j, N ;
    struct node *ptr1,*ptr2,*start;
    printf("dwse osous kombous epithimeis");
    scanf("%d",&N);

    printf("dwse tous arithmous \n");
    ptr1 = (struct node*)malloc(sizeof(struct node));
    scanf("%d",&x);
    ptr1->data = x;
    ptr1->next = NULL;
    start = ptr1;

    for(j=1; i<N; i++) //ΕΙΣΑΓΩΓΗ ΣΤΟΙΧΕΙΩΝ
    {
        ptr2 = (struct node*)malloc(sizeof(struct node));
        scanf("%d",&x);
        ptr2->data = x;
        ptr2->next = NULL;
        ptr1->next = ptr2;
        ptr1 = ptr1->next;

    }
    start = removeDuplicates(start); //ΚΑΛΕΣΜΑ ΣΥΝΑΡΤΗΣΗΣ

    printf("\nlista met apo diagrafi ");

    while (start != NULL) //ΕΚΤΥΠΩΣΗ
    {
        printf("%d ", start->data);
        start= start->next;
    }

    struct node *head4;
    head4 = NULL;

    head=addNodeDouble(&head,4,0); //ΚΑΛΕΣΜΑ ΣΥΝΑΡΤΗΣΗ
    head=addNodeDouble(&head,6,-1);
    head=addNodeDouble(&head,9,0);
    struct node *temp2;
    temp2 = head;
    while (temp2!=NULL)
    {
        printf("%d ",temp2->number);
        temp2=temp2->next;
    }
    struct node *tail;
    tail = NULL;
    addNodeSortedDouble(&head,&tail, 40); //ΚΑΛΕΣΜΑ ΣΥΝΑΡΤΗΣΗ ΜΕ ΟΡΙΣΜΑΤΑ ΑΡΧΗ ΚΟΜΒΟΥ ΤΕΛΟΣ ΚΟΜΒΟΥ ΚΑΙ NUMBER
    addNodeSortedDouble(&head,&tail, 50);
    addNodeSortedDouble(&head,&tail, 10);
    addNodeSortedDouble(&head,&tail, 45);
    addNodeSortedDouble(&head,&tail, 90);

    printf("\nDoubly linked list \n");
    printList(head);



    struct Node* head6 = NULL;

    push(&head, 3);
    push(&head, 5);
    push(&head, 3);
    push(&head, 8);
    push(&head, 4);
    push(&head, 2);
    push(&head, 3);
    push(&head, 3);

    printf("arxiki lista");
    printList2(head6);

    int y = 3; //ΣΤΟΙΧΕΙΟ ΠΟΥ ΘΕΛΟΥΜΕ ΝΑ ΔΙΑΓΡΑΨΟΥΜΕ


    deleteAllOccurOfX(&head6, y);

    printf("\nDoubly linked list after  :");
    printList2(head6);


    struct node *headl = NULL;


    push1(&head, 12);
    push1(&head, 56);
    push1(&head, 2);
    push1(&head, 11);

    printf("Contents of Circular Linked List\n ");
    printList3(head);
    struct node* start1 = NULL;

    insertEnd(&start, 5);
    insertEnd(&start, 4);
    insertEnd(&start, 7);
    insertEnd(&start, 8);




    display5(start);

    int k = 8;


    deleteAllOccurOfX2(&start, k);
    printf("\nDoubly linked list after deletion of :");
    display5(start);

    return 0;

}


