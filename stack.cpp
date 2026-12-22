
#include <iostream>
using namespace std ;
 

/*#define MAX 4

int stack_arr [MAX];
int top =-1;
// push usimng array

void push (int data){
    if (top == MAX-1)
    cout<<"stack overflow";

 top = top + 1;
stack_arr[top]= data ;
}

void display (){
if (top ==-1){
cout <<"stack is empty"<<endl;
return ;}
for (int i=top ; i>=0;i--){
cout<< stack_arr[i]<<" " ;
}
cout << endl;
}


// pop using array
void pop (){
if (top == -1){
cout << "stack underflow" << endl ;
return ;
}
cout << "popped :"<<stack_arr[top] <<endl ;
top =  top-1;
}

int main (){
   /* push (1);
     push (34);
      push (15);
       push (55); 

       display ();*/

 /* pop() ;
  pop()  ;

  display() ;    
} */


// push using  linked list 

struct node {
    int data ;
    struct node * next ;
};
struct node* top = NULL ;

/*void push (int x){
    struct node *temp = new node ;
temp-> data =x;
temp-> next = top;
top = temp;
}*/

void display (){
    if (top == NULL){
        cout <<"stack is empty"<<endl;
        return ;
    }
    struct node * temp = top ;
    while (temp != NULL){
        cout << temp->data << "->" ;
    temp = temp->next ;
    }
    cout <<"NULL"<<endl;

}


// pop using linked list

void pop ()
{
    if (top ==NULL)
    {cout <<" empty stack"<< endl;
    return ;
}
struct node *temp = top;
cout << " popped :"<< temp->data << endl ;
top = top->next ;
delete temp ;
}


// 
int main (){
  /*  push(10);
      push(20);
        push(30);

        display() ;*/


        pop() ;
        display();
}
