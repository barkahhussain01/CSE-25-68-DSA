#include <stdio.h>
#include <iostream>
using namespace std ;
#define N 5
// SIMPLE QUEUE 

/*
int q[N] , front =0 , rear =-1;
void enqueue (int x){
    if (rear == N-1) {
        cout<<" queue is full \n";
        return;
    }
    q[++rear]=x;

}
void dequeue (){
    if ( front >rear){ cout <<" empty queue \n" ;
    return ;} 
    cout <<" removed " << q[front++];

}
void display (){
    for (int i= front  ; i<= rear ; i++)
    cout << q[i]<<"\n";
} int main (){
    cout << " after enqueue \n";
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
display ();
cout << " after dequeue \n" ;
dequeue() ;
dequeue();
display ;
}
*/

// CIRCULAR LINKED LIST


/*
int q[N], front = -1, rear = -1;

void enqueue(int x) {
    if ((rear + 1) % N == front) { cout << " queue is full \n ";
         return; }
    if (front == -1) front = 0;
    rear = (rear + 1) % N;
    q[rear] = x;
}
void dequeue() {
    if (front == -1) { cout << " queue is empty ";
         return; }
    cout << "Removed \n"<<  q[front];
    if (front == rear) front = rear = -1;
    else front = (front + 1) % N;
}
void display() {
    if (front == -1) {
        cout << " queue is empty ";
         return; }
    int i = front;
    while (1) {
       cout << q[i];
        if (i == rear) break;
        i = (i + 1) % N;
    }
   cout <<"\n";
}
int main() {
    enqueue(1); enqueue(2); enqueue(3);
    cout<<" before ";
    display();
    dequeue();dequeue();
    enqueue(4); enqueue(5); enqueue(6);
    display();
    return 0;
} */

// queue using linked

#include <stdlib.h>
struct Node {
    int data;
    struct Node * next ;
    };
    struct Node *front = NULL, *rear = NULL;
 void enqueue(int x) {
    struct Node *n = new Node;
    n->data = x; n->next = NULL;
    if (rear == NULL) front = rear = n;
    else { rear->next = n; rear = n; }
