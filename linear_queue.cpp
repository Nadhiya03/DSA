#include &lt;stdio.h&gt;
#define SIZE 5 // Maximum size of queue

int queue[SIZE];
int front = -1, rear = -1;

// Function to insert element
void enqueue(int value) {
if (rear == SIZE - 1)
printf(&quot;Queue is Full! (Overflow)\n&quot;);
else {
if (front == -1) front = 0;
rear++;
queue[rear] = value;
printf(&quot;Inserted %d\n&quot;, value);
}
}

// Function to delete element
void dequeue() {
if (front == -1 || front &gt; rear)
printf(&quot;Queue is Empty! (Underflow)\n&quot;);
else {
printf(&quot;Deleted %d\n&quot;, queue[front]);
front++;
}
}

// Function to display queue elements
void display() {
if (front == -1 || front &gt; rear)
printf(&quot;Queue is Empty!\n&quot;);
else {
printf(&quot;Queue elements: &quot;);
for (int i = front; i &lt;= rear; i++)
printf(&quot;%d &quot;, queue[i]);
printf(&quot;\n&quot;);
}
}

// Main function
int main() {
int choice, value;

printf(&quot;---- Linear Queue Operations ----\n&quot;);
while (1) {
printf(&quot;\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n&quot;);
printf(&quot;Enter your choice: &quot;);
scanf(&quot;%d&quot;, &amp;choice);

switch (choice) {
case 1:
printf(&quot;Enter value to insert: &quot;);
scanf(&quot;%d&quot;, &amp;value);
enqueue(value);
break;
case 2:
dequeue();
break;

case 3:
display();
break;
case 4:
return 0;
default:
printf(&quot;Invalid choice! Try again.\n&quot;);
}
}
}
