#include<stdio.h>
#define MAX 5 // Maximum size of the queue
int main() {
int queue[MAX];
int front = -1, rear = -1;
int choice, value, i;

while (1) {
printf("\nQueue Operations:\n");
printf("1. Enqueue (Insert)\n");
printf("2. Dequeue (Delete)\n");
printf("3. Display\n");
printf("4. Exit\n");
printf("Enter your choice: \n");
scanf("%d",&choice);

switch (choice) {
case 1: // Enqueue

if (rear == MAX - 1) {
printf("Queue is full\n");
}
else {
printf("Enter value to insert: ");
scanf("%d",&value);
if (front == -1) {

front = 0; // First element insertion
}
rear++;
queue[rear] = value;
printf("Inserted %d into the queue.\n", value);
}
break;

case 2: // Dequeue
if (front == -1 || front > rear) {
printf("Queue is empty (Underflow)!\n");
}
else {
printf("Deleted %d from the queue.\n", queue[front]);
front++;
if (front > rear) { // Reset queue after deletion of all elements
front = rear = -1;
}
}
break;

case 3: // Display

if (front == -1) {
printf("Queue is empty!\n");
}
else {
printf("Queue elements: ");
for (i = front; i<= rear; i++) {
printf("%d ", queue[i]);
}
printf("\n");
}
break;

case 4: // Exit
printf("Exiting...\n");
return 0;

default:
printf("Invalid choice! Please enter 1, 2, 3, or 4.\n");
}
}

return 0;
}