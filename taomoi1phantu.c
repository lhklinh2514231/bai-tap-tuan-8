#include <stdio.h>
#include <stdlib.h>
typedef struct {
    char nguongoc[50];
    int tuoi;
    double kichthuoc;
} thongtin;
typedef struct node{
    thongtin key;
    struct node* nodenext;
} node;
typedef struct {
    node*firstnode;
} kho;
void  danhsach (kho * kho){
    kho -> firstnode =NULL;
}
node * taonode (thongtin data){
    node*p =(node*)malloc(sizeof(node));
    if (p!=NULL){
        p->key = data;
        p-> nodenext =NULL;
    }
    return p;
}
int main (){
    kho khogo;
    danhsach (&khogo);
    thongtin go={"VN",25,2};
    node *newnode= taonode(go);
    if (newnode!=NULL){
        khogo.firstnode=newnode;
        printf ("%s\n",newnode->key.nguongoc);
        printf ("%d",newnode->key.tuoi);
        printf ("\n%lf",newnode->key.kichthuoc);
        free (newnode);
    }
    return 0;
}