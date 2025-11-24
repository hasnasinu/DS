  #include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

			+
int isFull() {
    return ( (rear + 1) % SIZE == front );
}


int isEmpty() {
    return (front == -1);
}


void enqueue(int element) {
    if (isFull()) {
        printf("Queue is full. Cannot enqueue %d\n", element);
        return;
    }
    if (isEmpty()) {
        front = 0;
    }
    rear = (rear + 1) % SIZE;
    queue[rear] = element;
    printf("Enqueued %d\n", element);
}


int dequeue() {
    if (isEmpty()) {
        printf("Queue is empty. Cannot dequeue\n");
        return -1;
    }
    int element = queue[front];
    if (front == rear) {
     	+   
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
    return element;
}


void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) {
            break;
        }
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    int choice, element;

    while (1) {
    +
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter element to enqueue: ");
                scanf("%d", &element);
                enqueue(element);
                break;
            case 2:
                element = dequeue();
                if (element != -1) {
                    printf("Dequeued element: %d\n", element);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}

