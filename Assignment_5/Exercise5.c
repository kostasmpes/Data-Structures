//konstantinos mavrodis 3212016107
//milioti athina 3212016110

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int key;
    struct node *left, *right;
};

void menu()
{
    //menou
    printf("Dwse epilogi : \n");
    printf("1. Eisagwgi N tixaiwn aritmon kai emfanisi periexomenou\n");
    printf("2. Eisagwgi neou arithmou apo ton xristi\n");
    printf("3. Diageafi arithmou apo xristi\n");
    printf("4. Emfanisi kombwn\n");
    printf("5. Exodos\n");
}


struct node *newNode(int item)
{
    struct node *temp =  (struct node *)malloc(sizeof(struct node));
    temp->key = item;
    temp->left = temp->right = NULL;
    return temp;
}

// ektipwsi dentrou
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d \n", root->key);
        inorder(root->right);
    }
}


struct node* insert(struct node* node, int key)
{

    if (node == NULL) return newNode(key);

    //briskei se poia thesi tou dentrou brisketai to kleidi
    if (key < node->key)
        node->left  = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);


    return node;
}
//dimiourgia tuxaiwn aritmwn
void dimiourgiaTuxaiwn()
{
    int i;
    for (i=0; i<20; i++)
    {
        //eisagwgi stoixeiwn random apo to 1 ews to 100
        x[i] = rand()%100+1;
    }
}
//briskei to mikrotero stoixeio sto diadiko dentro anazitisis
struct node * minNode(struct node* node)
{
    struct node* current = node;

   //psaxnei sto aristero fillo tou dentrou
    while (current->left != NULL)
        current = current->left;

    return current;
}

//diagrafei to kleidi kai epistefei thn nea riza tou dentrou
struct node* deleteNode(struct node* root, int key)
{

    if (root == NULL)
        return root;

  //an to kleidi pou prokieitai na diagrafei einai mikrotero apo to kleidi tis rizas tote brisketai sto aristero upo dentro
    if (key < root->key)
        root->left = deleteNode(root->left, key);


  //an to kleidi pou prokieitai na diagrafei einai megalutero apo to kleidi tis rizas tote brisketai sto dexio upo dentro
    else if (key > root->key)
        root->right = deleteNode(root->right, key);


    else
    {
        //kombos me mono ena paidi
        if (root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }


        struct node* temp = minValueNode(root->right);
        //antigrafei ta stoixeia tou kombou

         root->key = temp->key;

        // diagrafi stoixeiou
        root->right = deleteNode(root->right, temp->key);
    }
    return root;
}

int main()
{

    struct node *root = NULL;
    {
        int ep;
        srand(time(NULL));
        N=20;
        x = malloc(sizeof(int)*N);

        do
        {
            //emfanisi menou
            menu();
            scanf("%d", &ep);
            //epilogi tis sunartisis analoga tin eisagwgi tou xristi
            if (ep==1)
                dimiourgiaTuxaiwn();
            else if (ep==2)
                eisagwgiaritmou();
            else if (ep==3)
                diagrafi();
            else if (ep==4)
                emfanisiPinaka();

        }
        while(ep!=4);
    }



    //ektipwsi dentrou
    inorder(root);

    return 0;
}
