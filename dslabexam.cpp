#include <iostream>
#include <stdio.h>
#include <string>
#include <stdlib.h>
#include <iomanip>
using namespace std;


// sorting 

// insertion sort 
/*
int main (){
    int n , i , j ,key ;
    cout <<" enter no of array elements "<< endl ;
    cin >> n ;
    int arr[n];
    cout <<   " enter array  elements " << endl ;
     for (int i =0  ; i < n ; i++){
        cin >> arr[i] ;
             }  
               for (int i =1  ; i < n ; i++){
                key = arr[i];
                j = i-1;
                while ( j>=0 && arr[j] > key){
                    arr[j+1] = arr[j];
                    j--;
                }
                arr[j+1]= key ;
}
 for (int i =0  ; i < n ; i++){
        cout << arr[i]<< " ";}
 }

   
  
   // selection sort 

   int main (){
    int n , i , j  ;
    cout <<" enter no of array elements "<< endl ;
    cin >> n ;
    int arr[n];
    cout <<   " enter array  elements " << endl ;
     for (int i =0  ; i < n ; i++){
        cin >> arr[i] ;
             }  
 for (int i =0  ; i < n ; i++){
  int min = i;
   for (int j =i+1  ; j < n ; j++){
   if (arr[j]< arr[min])
   min = j ;
 }
 int t = arr[i];
 arr[i]= arr[min];
 arr[min] = t;
   }
 for (int i =0  ; i < n ; i++){
        cout << arr[i]<< " ";}
 }
       

        // bubble sort 
        
   int main (){
    int n , i , j ,t;
    cout <<" enter no of array elements "<< endl ;
    cin >> n ;
    int arr[n];
    cout <<   " enter array  elements " << endl ;
     for (int i =0  ; i < n ; i++){
        cin >> arr[i] ;}
            for (i =0 ; i < n-1 ; i ++) {
for  ( j =0 ; j<n-1-i ; j ++)
if (arr [j+1] < arr[j]){
t = arr[j];
arr[j ] = arr[j+1];
arr [j+1]= t ; }     }
      
      
      
   for (int i =0  ; i < n ; i++){
        cout << arr[i]<< " ";}    
  }  
       

// quick sort 

void quicksort(int arr[], int lo , int hi){
int pivot = arr[hi]; int j;
int i = lo-1 ; 
if(lo>=hi) return ;
 for (j = lo ; j< hi; j++ ){
  if ( arr[j]< pivot){
    i++;
    int t = arr[i];
    arr[i] = arr[j];
    arr[j] = t ;
  }}
  int v = arr[i+1];
  arr[i+1]= arr[hi];
  arr[hi] = v ;
  quicksort (arr, lo , i);
  quicksort( arr , i+2 , hi);


}
     int main  (){ int n;
      cout <<" enter no of array elements "<< endl ;
    cin >> n ;
    int arr[n];
    cout <<   " enter array  elements " << endl ;
     for (int i =0  ; i < n ; i++){
        cin >> arr[i] ;}
        quicksort( arr , 0 , n-1);
 for (int i =0  ; i < n ; i++){
        cout << arr[i]<< " ";}   
     }
  

  // merge sort
 
  void merge(long arr[]  , long lo , long mid , long hi){
    long n1 = mid-lo +1 ;
    long n2 = hi -mid ;
    long L[n1], R[n2];
    for (int i =0 ; i< n1 ; i++){
    L[i]= arr[lo +i];    }
  for (int j =0 ; j<n2; j++){
    R[j]= arr[ mid+1+j];}
    int i = 0 ,j=0 , k= lo;
    while (i<n1&& j<n2)
    { arr[k++] = ( L[i]<=R[j] ? L[i++]: R[j++]);    }
    while(i <n1 ) arr[k++]= L[i++];
    while(j<n2) arr[k++] = R[j++];  
  }
  void mergesort ( long arr[], long lo , long  hi){if(lo>= hi) return ;
    long mid = (lo+hi)/2;
    mergesort(arr , lo , mid);
    mergesort (arr , mid+1 , hi);
    merge( arr , lo , mid , hi);
  }
  

  int main  (){ long n;
      cout <<" enter no of array elements "<< endl ;
    cin >> n ;
 long arr[n];
    cout <<   " enter array  elements " << endl ;
     for (int i =0  ; i < n ; i++){
        cin >> arr[i] ;}
        mergesort( arr , 0 , n-1);
 for (int i =0  ; i < n ; i++){
        cout << arr[i]<< " ";}   
     }

 


  // heap sort
 void heapify ( int arr[] , int n , int i){
  int big = i , l = 2*i+1 , r= 2*i+2 ;
  if(l <n&& arr[l]>arr[big]) big = l;
  if( r<n && arr [r]> arr[big]) big = r;
  if ( big != i){
    int t = arr[i];
    arr[i] = arr[big];
    arr[big] = t;
    heapify ( arr , n , big);
      }
 }
 void heapsort(int arr[], int n){
for ( int i = n-1/2 ; i>=0; i--){
  heapify (arr , n , i);
  }
 for ( int i = n-1 ;  i >0 ; i--){
  int t = arr[0];
  arr[0]= arr[i];
  arr[i] = t;
  heapify (arr , i , 0);
 } 


}
  int main (){
 int n;
      cout <<" enter no of array elements "<< endl ;
    cin >> n ;
    int arr[n];
    cout <<   " enter array  elements " << endl ;
     for (int i =0  ; i < n ; i++){
        cin >> arr[i] ;}
      heapsort ( arr , n);
 for (int i =0  ; i < n ; i++){
        cout << arr[i]<< " ";}   
     }



 //  stack 
 // array
#define size 5
int stack_arr[size];
int top = -1 ;

void push ( int x){
   if  ( top == size-1 )
   cout <<  " stack is full " << endl ;
   else stack_arr[++top]= x;}

 void pop (){
  if (top ==-1)
  cout <<" empty stack "<< endl;
  else top-- ;
  cout<<" poppped element is :" << stack_arr[top] << endl;
 }
 void display (){
  if( top ==-1)
   cout <<" empty stack "<< endl;
   for ( int i = top ; i >=0 ; i--){
    cout << stack_arr[i] << " " ;
   }
 cout<< endl;  
 }

int main (){
  push(23);
  push(33);
  push(67);
  push(45);
  push (98);
 cout << " stack  array is  \n ";
  display (); 
pop(); pop(); pop(); pop(); 
pop();  display ();
 

} 
  

//stack
//linked list
struct node {
  int data ;
  struct node* next ;
};
struct node *top = NULL;
void pop (){ if ( top == NULL){
  cout << " stack is empty ";
  return ;
}
  struct node * temp = top ;
  top = top-> next;
  delete temp ;
}
void push ( int x){
struct node* temp =new node ;
temp -> data  = x;
temp-> next = top ;
top = temp ;
}
void display (){ if ( top == NULL){
  cout << " stack is empty ";
  return ;
}
struct node * temp = top ;
while ( temp != NULL){
  cout <<temp->data <<" -> ";
  temp = temp->next ;

} cout << "NULL"  << endl ;

}
int main (){
  push(2);
  push(3);
  push(7);
  push(5);
  push (8);
 cout << " stack  array is  \n ";
  display (); 
pop(); pop(); 
display (); pop(); pop(); 
pop();  display ();
}



//circular queue
#define N 5
int Q[N] , front = -1 , rear=-1 ;
void enqueue (int x){
  if((rear+1)%N== front){
    cout <<" queue is full "<< endl;
return ;  }
if( front == -1)
front =0;
rear = (rear+1)%N;
Q[rear]=x;
}
void dequeue(){
  if( front == -1){
    cout<<" empty queue "<< endl;
    return ;
  }
  cout << " removed: "<< Q[front] << endl;
  if(front == rear){
    front = -1;
  rear = -1 ;  }
  else front = ( front +1)%N;
}

void display (){
  if( front == -1){
    cout<<" empty queue "<< endl;
    return ;
  }
  int i = front ;
  while(true){
    cout <<Q[i]<< " ";
    if(i== rear) break ;
    i = (i+1)%N;  }
    cout << endl;
}
int main (){
  enqueue(9);
  enqueue(8);
  enqueue(33);
  enqueue(12);
  enqueue(35);
  display ();
  
 dequeue();
 dequeue();
 dequeue();
 dequeue();
 display () ;
}

*/

// SINGLY LINKED LIST 
/* 
// 1. creation 
struct node{
int data ;
struct node* next ;};
 void createlist ( struct node * &head){ int n , value ;
struct node* ptr = NULL;
struct node* current = NULL;
 printf (" enter no of nodes ");
 scanf("%d", & n) ;
 for (int i = 1 ; i<= n ; i ++){
  current =  (struct node*)malloc(sizeof(struct node));
  printf(" enter node data");
  scanf("%d", &value);
  current->data = value ;
  current->next = NULL;
  if(head==NULL){
    head = current ;
    ptr = head ;
  }
  else {
    ptr->next = current ;
    ptr = current ;
  } }}
  void display ( struct node * &head){
struct node* ptr = NULL;
 ptr = head ;
 while (ptr!=NULL){
  cout <<ptr-> data <<"->";
  ptr = ptr->next;
 }cout <<"NULL" ;
}



/*
//2. traversal
struct node{
  int data ;
  struct node * next;

};
int main (){
struct node * head = NULL;
   struct node * ptr= NULL;
   

  if( head == NULL) printf(" empty list");
else {
  ptr = head ;
  while (ptr != NULL){
    printf("%d", ptr->data);
    cout <<"->";
    ptr= ptr->next;
      }
      cout << " NULL";
}

}


// 3. insertion


// at start 

struct node{
int data ;
struct node* next ;};
void insertbeg ( struct node* &head){ int value ;
struct node* current = NULL;
current = (struct node*)malloc (sizeof(struct node));
printf(" enter node value");
scanf("%d", &value);
current ->data  = value;
current ->next = head ;
head = current ;}

 int main (){ 
 struct node* head = NULL;
 createlist (head);
 insertbeg (head);
 display (head);

}


// at end 

void insertend( struct node* &head ){ int value ;
  struct node * current = NULL;
   struct node *ptr = NULL;
    
  current = (struct node* )malloc (sizeof(struct node) );
printf(" enter value of node ");
scanf( "%d" , &value);
current->data = value ;
current->next = NULL;
if(head== NULL){
  head = current ;
}else{
  ptr = head ;
  while (ptr->next!= NULL){ptr = ptr->next;
  }
  ptr->next = current ;}

}
int main (){ 
     struct node *head = NULL;
  createlist(head) ;
 insertend (head);
display ();
} */


/* 

//1.deletion
//start 
void deletebeg(struct node* &head ){
  
   if(head== NULL)cout<<" empty list ";
   else {
  struct node *  ptr = head ;
   head = head -> next ;
   delete ptr ;}}
   int main  (){
    struct node* head = NULL;
    createlist (head);
    display(head);
    deletebeg (head);
      deletebeg (head);
      cout <<"\n" ;
        display(head);

   }

// at end 

 void deleteend( struct node *&head)
{
  if(head == NULL) cout<< " empty list" ;

  else if( head-> next ==NULL){
    delete head ; 
  head =NULL;  }
  else {
     struct node* ptr = head;
     struct node * prev = NULL;
     while (ptr->next != NULL){
      prev = ptr;
      ptr = ptr ->next ;
     }
     prev-> next = NULL ;
     delete ptr;
  }

}
int main (){
     struct node*head = NULL;
  createlist (head);
  display(head);  cout<<"\n";
  deleteend(head);
  display(head);
  cout<<"\n";
  deleteend(head);
  display(head);  cout<<"\n";
}  */



 /* 
// DOUBLY LINKED LIST 
// 1. creation
struct node{
  struct node* prev ;
  int data ;
  struct node * next;

};
 void  createlist ( struct node*& head){ int n  , value ;
   struct node*  current = NULL ;
     struct node* ptr  = NULL ;
     printf(" enter no of nodes");
     scanf("%d", & n);
     for (int i = 1 ; i<=n ; i++){
      current = (struct node*)malloc(sizeof(struct node));
 printf(" enter value of nodes");
     scanf("%d", & value);

     current -> data = value;
     current-> prev= NULL ;
     current->next = NULL ;
     
     if ( head== NULL){
      head = current ;
      ptr = head ;
     }
else {
  ptr-> next = current ;
  current -> prev = ptr ;
  ptr = current ;
}
     }
 }
 void display (struct node* &head){
 struct node* ptr = head ;
 while (ptr!=NULL){ 
 printf("%d" , ptr->data);
 cout <<" <-> ";
 ptr =ptr-> next ;
 }
 cout <<" NULL ";
 }

void insertbeg( struct node* &head){
int value;
  struct node* current = ( struct node*) malloc (sizeof(struct node)); 
  printf("enter value");
  scanf("%d", &value);
  current->data = value  ;
  current ->prev = NULL;
    current -> next = NULL ;
    if (head == NULL){
      head = current ;
    }
    else { 
  current -> next = head ;
  head-> prev = current ;
  head = current ;
    }
}

void insertend(struct node* & head){
  int value  ;
  struct node * ptr=NULL;
  struct node* current  = NULL;
  printf(" enter  node value");
  scanf("%d", &value);
  current-> data = value ;
  current-> prev =NULL;
  current -> next = NULL;
if (head == NULL){
  head = current  ;
}
else{  ptr = head;
  while (ptr-> next != NULL){
   ptr = ptr-> next;
  }
  ptr->next = current ;
  current -> prev = ptr ;

}

}

void deletebeg ( struct node*&head){
  if (head == NULL)  {cout <<" empty list "; return ; }
  else {  struct node *ptr = head ;
  head = head ->next ;
    
 if(head!=NULL){
  head-> prev = NULL;}
  delete ptr ;}
}

void deleteend(struct node*&head){
  if ( head == NULL){
    printf(" empty list ");
      }
else if ( head-> next ==NULL){
  delete head ;
  head = NULL;
}

else{struct node* ptr = head ;
   while  (ptr->next!= NULL){
ptr =    ptr -> next ;
   }
   ptr->prev-> next = NULL;
   delete ptr ;
   
}
}

  
int main (){
  struct node* head = NULL;
  createlist (head);
  display (head);
  cout <<"\n";
  insertend(head) ;
  display (head);cout <<"\n";
//  insertbeg(head);
 // display (head);cout <<"\n";
  //deletebeg(head);
   //display (head);cout <<"\n";

}

*/


//CIRCULAR LIST ;


// SINGLY
//1. 





