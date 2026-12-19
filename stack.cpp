//#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#define MAXSIZE	10

int queue[MAXSIZE];
int front, rear;

void init_queue(void) {
	front = rear = 0;
	printf("QUEUE SIZE is %d\n\n", MAXSIZE);
}
void clear_queue(void) {
	front = rear;
}
int enqueue(int val) {
	if ((rear + 1) % MAXSIZE == front) {
		printf("Queue Overflow, \n");
		return -1;
	}
	queue[rear] = val;
	rear
}