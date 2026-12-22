#include<stdio.h>
#include<iostream>
#include<string>
 using namespace std;
 /* 
 int main (){
    int i , j , n ;
printf (" enter value of n ");
scanf ("%d" , &n);
int arr[n] ;
printf("enter array elements ");
for (int i =0 ; i<n ; i++)
scanf("%d", & arr[i]);
for (i=1 ; i<n ; i++){
    int key = arr[i];
    j = i-1;
    while (j>=0 && arr[j]> key){
        arr[j+1]= arr[j];
        j--; }
        arr[j+1] = key ;}
        printf("sorted array : ") ;
        for (int i =0 ; i<n ; i++){
            printf ("%d" , arr[i]);
            printf(" ") ;
        }
 } 

 int main (){
     int i , j , n ;
printf (" enter value of n ");
scanf ("%d" , &n);
int arr[n] ;
printf("enter array elements ");
for (int i =0 ; i<n ; i++)
scanf("%d", & arr[i]);
for (i = 0 ; i<n-1; i++){
    for(j=0 ; j<n-1-i ; j++)
{
    if(arr[j+1]< arr[j])
    {int temp = arr[j];
        arr[j]= arr[j+1];
        arr[j+1]= temp ;

    }
}}
 printf("sorted array : ") ;
        for (int i =0 ; i<n ; i++){
            printf ("%d" , arr[i]);
            printf(" ") ;
        }
 }

 
 int main (){
     int i , j , n ;
printf (" enter value of n ");
scanf ("%d" , &n);
int arr[n] ;
printf("enter array elements ");
for (int i =0 ; i<n ; i++)
scanf("%d", & arr[i]);
for(i=0 ; i<n; i++){
    int min = i ;
    for( j=i+1 ; j<n ; j++){
        if(arr[j]<arr[min])
        min =j ;
    }
    int temp = arr[min];
    arr[min]= arr[i];
    arr[i]= temp ;
}
 printf("sorted array : ") ;
        for (int i =0 ; i<n ; i++){
            printf ("%d" , arr[i]);
            printf(" ") ;
        }
} 
void quicksort(int arr[] , int lo , int hi){
    int i ,j ;
    int pivot = arr[hi];
    i= lo-1;
    if(lo>=hi)return ;
    for(j=lo;j<hi ;j++){
        if(arr[j]<pivot){
            i++;
            int temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp ;        }}


            int temp = arr[i+1];
            arr[i+1]= arr[hi];
            arr[hi]= temp ;
             quicksort(arr, lo , i);
             quicksort(i+2 , hi);

        }
int main (){
     int i , j , n ;
printf (" enter value of n ");
scanf ("%d" , &n);
int arr[n] ;
printf("enter array elements ");
for (int i =0 ; i<n ; i++)
scanf("%d", & arr[i]);
quicksort(arr , 0 , n-1);

 printf("sorted array : ") ;
        for (int i =0 ; i<n ; i++){
            printf ("%d" , arr[i]);
            printf(" ") ;
        }
}
     */   /*

void  merge( int arr[] ,int lo , int mid , int hi){ 
    int n1 = mid-lo+1;
    int n2= hi-mid ;
    int L[n1];
    int R[n2] ;
    for(int i = 0 ; i<n1 ; i++)
    L[i]= arr[lo+i];
    for (int j=0 ; j<n2 ; j++)
    R[j]= arr[mid+j+1];
 int i=0 , j=0 ,  k=lo;
while(i<n1 && j<n2){
    arr[k++] = (L[i]<= R[j])? L[i++]:R[j++];
}
while(i<n1)arr[k++] = L[i++];
while(j<n2)arr[k++] = R[j++];
}
void mergesort(int arr[] , int lo , int hi){int mid = (lo + hi) /2 ;
if(lo>=hi)return ;
mergesort(arr , lo , mid);
mergesort(arr, mid+1 , hi);
merge (arr , lo , mid , hi);


}
int main (){
     int i , j , n ;
printf (" enter value of n ");
scanf ("%d" , &n);
int arr[n] ;
printf("enter array elements ");
for (int i =0 ; i<n ; i++)
scanf("%d", & arr[i]);
mergesort(arr , 0 , n-1);

 printf("sorted array : ") ;
        for (int i =0 ; i<n ; i++){
            printf ("%d" , arr[i]);
            printf(" ") ;
        }
}*/



//stacl; 
/* 
  
#define size 6
int arr[size] ;
int top = -1 ;


void push ( int x){
    if ( top == size-1)  { 
    printf(" stack is full \n"); return ;}
    else  arr[++top] = x;
}
void pop (){
    if( top == -1){
         printf(" empty stack \n ");
         return ;
    }
    else top -- ;
}
void display (){if( top == -1){
         printf(" empty stack \n ");
         return ;
    } cout <<  " stack :" ;
    for ( int i = 0 ; i<=top ; i++){
        cout  << arr[i] << " ";
    }

    
}
int main (){ int arr[size];
    push (6);
    push(5);
    push (8);
    push(66);
    push(90);
    push(78);
    display() ;
    push(98);
    display ();
    pop() ;
    pop();pop();
    display () ;pop();
    display ();

}

 #define size 6
struct node {
    int data ;
    struct node * next ;
};
struct node * top = NULL ;
void push ( int x){
    struct node *temp = NULL;
    temp= (struct  node*) malloc (sizeof(struct node)) ;
    temp->data = x ;
    temp->next = top ;
    top = temp ;
}
void pop (){
    if(top== NULL) { cout<< " empty stack \n" ;
    return ;}
    else  { struct node* temp = top ;
        top = top->next ;
        free(temp);
}}
void display (){    if(top== NULL) { cout<< " empty stack \n" ;
    return ;}
    else{struct node* temp = top ;
        while ( temp != NULL){
            cout << temp->data << " -> ";
            temp = temp->next ;
        }
    }
    cout << " NULL "<< endl ;
    
    
}
int main (){
    int stackarr[size];
    push (4);push(8);push(880);push(78);push(67);
    display ();
    push(886);
    display ();
    pop();
    pop();
    pop();
    pop();
    pop();
    pop();
    display();

}


#define N 6
int q[N] , front =-1  , rear = -1;
void enqueue (int x){ if ( ( rear+1)% N == front){
    cout <<" full queue \n ";
    return;
} else if(front ==-1) front =0 ;
rear = ( rear+1)%N ;
q[ rear]= x;
    
}
void dequeue(){
    if (front ==-1){
        cout <<" empty queue ";
        return ;
    }
    else if ( front == rear){
         front = -1 ;
         rear = -1 ;
    }
    else front = (front +1)% N ;
}
void display (){ if (front ==-1){
        cout <<" empty queue ";
        return ;
    }
else {
int i = front ;
while (true){
    cout <<q[i]<< " " ;
    if ( i == rear) break ;
    i = (i+1)%N ;
}
 cout  <<  endl ;
}}
int main (){
int q[N] ;
enqueue (9);
enqueue(89);enqueue(33);
enqueue(89);enqueue(39);enqueue(33);

    display ();
    dequeue ();dequeue ();dequeue (); display ();
    dequeue ();dequeue (); display ();
}
*/ // singky lisy
 /*
struct node{
    int data ;
    struct node * next ;
}; struct node* head = NULL;
void createlist(struct node*&head){ int n , value;
    struct node *ptr = NULL;
    struct node*current = NULL;
    printf(" enter no of elements in the list");
    scanf(" %d" , &n);
    for(int i=1; i<=n ; i ++){
        current = (struct node*)malloc (sizeof(struct node));
        printf("  enter  list elements ");
        scanf( "  %d", &value);
        current->data = value ;
        current ->next = NULL ;
        if( head == NULL){
            head = current ;
            ptr = head;
        }
        else {
            ptr->next= current ;
            ptr = current ;
        }
    }
}
void  display(struct node*&head){
    if (head == NULL) { cout <<" empty list ";
    return ;}
    else {
        struct node* ptr = head ;
        while (ptr != NULL){
            cout <<ptr->data <<" -> ";
            ptr = ptr->next ;
        }
    }
    cout << "NULL";
}

void insertbeg(struct node*&head){int value ;
 struct node *current = (struct node*)malloc (sizeof(struct node));
 printf (" enter node value ") ;
 scanf("%d", &value);
 current->data = value ;
 current-> next = head;
 head  = current;

}

void insertend (struct node*&head) {  
    int value ;
    struct node *current = (struct node*)malloc (sizeof(struct node));
 printf (" enter node value ") ;
 scanf("%d", &value);
 current->data = value ;
 current-> next = NULL;
    if ( head == NULL){
        head = current ;
            }
            else{
                struct node* ptr = head ;
                while (ptr-> next != NULL){
                    ptr= ptr->next ;
                }
                ptr->next = current ;
            }
}

void  deletebeg(struct node*&head){
    if ( head == NULL){
        cout  <<" empty  list " ;
        return  ;
    }
    struct node *ptr = head ;
    head = head ->next ;
    free (ptr);
    }


    void deleteend (struct node*&head){
    if ( head == NULL){
        cout  <<" empty  list " ;
        return  ;}
        else if (head-> next == NULL){
            delete head ;
            head = NULL; }
            else  {
                 struct node  * ptr =  head  ;
                 
                 struct node  * prev =  NULL  ;

 while (ptr->next!= NULL){ prev = ptr ;
    ptr = ptr-> next ;
 }                
      prev->next =     NULL;
    delete ptr ;  }
}
int main(){
     struct node* head =NULL;
     createlist (head);
     display (head);cout <<"\n";
     insertbeg(head);  display (head);  cout <<"\n";
     insertend(head);  display (head); cout <<"\n";
     deletebeg(head);  display (head);cout <<"\n";
     deleteend(head);  display (head);cout <<"\n";
}
     */


/* 
     // doubly
     struct node {
        struct node* prev  ;
         int data ;
         struct node* next ;
     };
struct node *head =NULL;
     void createlist( struct node* &head){
        int n, value;
        struct node  *current = NULL ;
         struct node  *ptr = NULL ;
         printf(" enter no of nodes in the list ") ;
         scanf(" %d" , &n);
          printf( " enter list elements");
for(int i=1 ; i<= n ; i++){ scanf ("%d", & value );
    current = (struct node*)malloc (sizeof(struct node));
    current -> data = value ;
    current ->prev = NULL;
    current ->next = NULL ;
    if (head == NULL){
        head = current ;
 ptr = head ;   }
else {
    while (ptr->next != NULL){
        ptr = ptr->next ;
    }
    ptr->next = current ;
    current->prev = ptr ;
}}}
 

void  display (struct node* head){
    struct node *ptr = head ;
    if(head== NULL ){
        cout <<" empty list " ;
        return  ;
    }
    else  {
        while (ptr!=NULL){ cout  <<ptr->data <<" <-> " ;
             ptr = ptr ->next ;
             
        } }
        cout <<" NULL" ;
}


void addbeg (struct node* &head){
     int value ;
     printf (" enter value  node ");
     scanf("%d", &value);
     struct node*current = (struct node*)malloc(sizeof(struct node));
     current->data = value ;
      current ->next = NULL;
        current->prev = NULL;
     if ( head == NULL){
        head = current ;
     }
     else { struct node * ptr = head ;
        current->next = head ;
        head->prev = current ;
        head = current ;
     }
}


void addend (struct node* &head){
int value;
printf (" enter value  node ");
     scanf("%d", &value);
     struct node*current = (struct node*)malloc(sizeof(struct node));
     current->data = value ;
      current ->next = NULL;
        current->prev = NULL;
if ( head == NULL){
        head = current ;
     }
     else { struct node* ptr = head ;
    
        while (ptr->next != NULL){
            ptr = ptr->next ;}
ptr->next = current;
current ->prev = ptr ;
         }}



         void deletebeg (struct node * &head){
if(head == NULL){
    cout <<" empty list ";
    return ;
}
if (head->next == NULL){
    delete head ;
    head = NULL; return  ;
}
            struct node *ptr = head ;
            head = head ->next;
            head->prev = NULL;
            delete ptr ;
         }

 void deleteend ( struct node* &head){
if(head == NULL){
    cout <<" empty list ";
    return ;
}
if (head->next == NULL){
    delete head ;
    head = NULL; return  ;
}
else { struct node* ptr = head ;

    while (ptr->next!= NULL ){
        ptr = ptr -> next ;
    }
    ptr->prev->next = NULL;
    delete ptr;
}

 }



 int main (){
    struct node* head= NULL;
    createlist(head);
    display(head); cout <<"\n";
    addbeg(head);  display(head); cout <<"\n";
    addend(head );  display(head); cout <<"\n";
    deletebeg(head);  display(head); cout <<"\n";
deleteend (head);  display(head); cout <<"\n";
}

*/


/* 
//csinglelist


 struct node{
    int data ;
    struct node * next ;
 };


void createlist(struct node* & head){
int n , value ;
struct node *ptr = NULL;
    struct node*current = NULL;
    printf(" enter no of elements in the list");
    scanf(" %d" , &n);
    for(int i=1; i<=n ; i ++){
        current = (struct node*)malloc (sizeof(struct node));
        printf("  enter  list elements ");
        scanf( "  %d", &value);
        current->data = value ;
        current ->next = NULL ;
        if( head == NULL){
            head = current ;
         ptr = head ;
        }        else {ptr->next = current ;
            ptr = current ;}}
            if (ptr!=NULL) {
                ptr->next = head;
            }}

            void  display (struct node*&head){
                if (head == NULL){ cout <<" empty list";
                return ;}
                else { struct node*ptr = head ;
                   do{
                        cout <<ptr->data <<" ->" ;
                        ptr = ptr-> next ;
                    }
                    while   (ptr!= head);
                } cout << "head";
            }



             void insertbeg( struct node* &head){
                int value ;
                struct node *current = (struct node*)malloc (sizeof(struct node));
 printf (" enter node value ") ;
 scanf("%d", &value);
 current->data = value ;
 current -> next  = NULL;
 if (head == NULL){
    head = current ;
    current->next = head;
 }  
 else { struct node *ptr = head ;
    while (ptr->next != head){
        ptr = ptr->next ;
    } current->next = head ;
    ptr-> next = current ;
    head = current ; }               }

    void insertend ( struct node*&head){
  int value ;
                struct node *current = (struct node*)malloc (sizeof(struct node));
 printf (" enter node value ") ;
 scanf("%d", &value);
 current->data = value ;
 current -> next  = NULL;
 if (head == NULL){
    head = current ;
    current->next = head;
 }  
 else  { struct node *ptr = head ;
    while (ptr->next!=head){ptr = ptr->next ;   }
    ptr->next = current ;
    current ->next  = head ;
 }   }

 void deletebeg (struct node*&head){
    struct node *ptr = head ;
   
   
    if ( head == NULL){ cout <<" empty list "; return ;}
    else if (head->next == head){
        delete head ;
        head = NULL;
    } else {   struct node *temp = head ;
    while (ptr->next!= head){ ptr= ptr->next ;} head = head->next ;
    ptr->next = head ;
    delete temp ;
    }
 }

 void deleteend ( struct node* & head){struct node *ptr = head ;
     struct node *temp = head ;
   
    if ( head == NULL){ cout <<" empty list "; return ;}
    else if (head->next == head){
        delete head ;
        head = NULL;
    } else { struct node *prev = NULL;
        while (ptr->next ->next != head){ptr= ptr->next ;      }
        prev = ptr ;
        ptr = ptr->next ;
  
prev->next = head ;
 delete ptr ; 
 }}

 int main (){
    struct node*head = NULL;

    createlist (head); 
display (head); cout <<"\n";
insertbeg(head) ;display (head); cout <<"\n";

insertend(head);display (head); cout <<"\n";
deletebeg(head);display (head); cout <<"\n";
deleteend(head); display (head); cout <<"\n";

} */


//

  struct node {
        struct node* prev  ;
         int data ;
         struct node* next ;
     };
struct node *head =NULL;
     void createlist( struct node* &head){
        int n, value;
        struct node  *current = NULL ;
         struct node  *ptr = NULL ;
         printf(" enter no of nodes in the list ") ;
         scanf(" %d" , &n);
          printf( " enter list elements");
for(int i=1 ; i<= n ; i++){ scanf ("%d", & value );
    current = (struct node*)malloc (sizeof(struct node));
    current -> data = value ;
    current ->prev = NULL;
    current ->next = NULL ;
    if (head == NULL){
        head = current ;
 ptr = head ;   }
else { ptr-> next  = current ;
    current ->prev = ptr ;
    ptr = current ;}}
    if(ptr!=NULL){
        ptr->next = head ;
        head ->prev = ptr ;
    }
}



void display ( struct node*&head){  if (head == NULL){ cout <<" empty list";
                return ;}
                else { struct node*ptr = head ;
                   do{
                        cout <<ptr->data <<" <->" ;
                        ptr = ptr-> next ;
                    }
                    while   (ptr!= head);
                } cout << "head";
            

}



void addbeg (struct node*&head){            int value ;
                struct node *current = (struct node*)malloc (sizeof(struct node));
 printf (" enter node value ") ;
 scanf("%d", &value);
 current->data = value ;
 current -> next  = NULL;
 if (head == NULL){
    head = current ;
    current->next = head;
    current->prev = head ;
 }  else {struct node *last = head->prev;
   
    last->next= current ;
    current->next = head ;
    head->prev = current ;
    current ->prev = last ;
    head = current;     }
           
 }
 void addend (struct node*&head){
        int value ;
                struct node *current = (struct node*)malloc (sizeof(struct node));
 printf (" enter node value ") ;
 scanf("%d", &value);
 current->data = value ;
 current -> next  = NULL;
 if (head == NULL){
    head = current ;
    current->next = head;
    current->prev = head ;
 }  
 else { struct node *last = head ->prev;
    last->next = current ;
    current -> next = head ;
   head->prev = current ;
   current->prev = last ;

 }
 }



 void deletebeg (struct node*&head){
     if ( head == NULL){ cout <<" empty list "; return ;}
    else if (head->next == head){
        delete head ;
        head = NULL;
    } 
else {
    struct node *ptr = head ;
    struct node*last = head->prev ;
    head = head->next;
    head->prev = last;
    last->next = head ;
    delete ptr ;
 }}

 void deleteend (struct node*& head){
     if ( head == NULL){ cout <<" empty list "; return ;}
    else if (head->next == head){
        delete head ;
        head = NULL;
    } 
    else {struct node *last = head->prev;
        struct node * secondlast = head->prev->prev;
        secondlast->next = head;
        head->prev = secondlast ;
        delete last ;

    }
 }
 int main (){
struct node *head =NULL;
createlist(head);
display (head); cout <<"\n";
addbeg(head);display (head); cout <<"\n";
addend(head) ;display (head); cout <<"\n";
 deletebeg(head);display (head); cout <<"\n";
deleteend(head);display (head); cout <<"\n";

 }