#include <stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node* create_node(int val)
{
     struct node*temp=malloc(sizeof(struct node));
     temp->data=val;
     temp->next=NULL;
     return temp;
}
void insert_front(int val,struct node*head,struct node*tail)
{
    struct node*temp=create_node(val);
    if(*head==NULL)
    {
        *head=temp;
        *tail=temp;
       
    }
    else{
        temp->next=*head;
        *head=temp;
       
    }
}
void insert_end(int val,struct node**head,struct node **tail)
{
    struct node*temp=create_node(val);
    if(*head==NULL)
    {
      *tail=temp;
       *head=temp;
    }
    else{
        (*tail)->next=temp;
        *tail=temp;
    }
}
void delete_front(struct node*head,struct node* tail)
{
    struct node* temp=*head;
    if(*head==NULL)
    {
        printf("linked list is empty");
        return;
    }
    else if((*head)->next==NULL)
    {
        *head=NULL;
        *tail=NULL;
        free(temp);
    }
    else{
        *head=(*head)->next;
        free(temp);
    }
}
void delete_end(struct node** head, struct node ** tail)
{
    struct node*temp= *head;
    if(*head==NULL)
    {
        printf("linked list is empty");
        return ;
    }
    else if((*head)->next==NULL)
    {
        *head=NULL;
        *tail=NULL;
        free(temp);
    }
    else{
        while(temp->next!=*tail)
        {
            temp=temp->next;
        }
        temp->next=NULL;
        free(*tail);
        *tail=temp;
    }
}
int main()
{
   struct node*head=NULL,*tail=NULL;
   insert_front(10,&head,&tail);
   insert_front(20,&head,&tail);
    insert_front(30,&head,&tail);
     insert_end(100,&head,&tail);
     insert_end(200,&head,&tail);
    
     struct node*temp=head;
     while(temp!=NULL)
     {
         printf("%d ",temp->data);
         temp=temp->next;
     }
     
     printf("\n");
     delete_front(&head,&tail);
     delete_end(&head,&tail);
     temp=head;
     int count=0;
     while(temp!=NULL)
     {
         printf("%d ",temp->data);
         temp=temp->next;
         count++;
     }
     printf("\n %d",count);
}