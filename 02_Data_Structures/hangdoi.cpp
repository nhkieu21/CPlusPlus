#include <iostream>

using namespace std;

//lay gia tri o dau hang doi
int Front(int queue[], int front) {
    return queue[front];
}

//so luong phan tu
int Size(int front, int rear) {
    return (rear - front);
}

//kiem tra queue rong
bool IsEmpty(int front, int rear) {
    return (front == rear);
}
