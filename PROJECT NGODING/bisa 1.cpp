#include <iostream> #include <conio.h>

using namespace std;

struct stack {
	int top;
	int tmp [max];
} stack;

void awal () {
	stack.top = -1;
}

int isEmpty (){
	if (stack.top == -1)
		return 1;
	else
		return 0;
}

int isFull () {
	if (stack.top == max - 1)
		return 1;
	else
		return 0;
}
