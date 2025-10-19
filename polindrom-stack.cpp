#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 10

char word[SIZE];
int topIndex = -1;  // 'topIndex' is used instead of 'index'
	
int isFull(){
	if(topIndex >= SIZE - 1) return 1;  // Stack is full
	else return 0;
}

int isEmpty(){
	if(topIndex < 0) return 1;  // Stack is empty
	else return 0;
}

void push(char inputWord[SIZE]){
	if(isFull() == 1) 
        printf("Stack is full!\n");
	else{
		// Push the word character by character
		for (int i = 0; inputWord[i] != '\0'; i++) {
			word[++topIndex] = inputWord[i];  // Add each character to the stack
		}
	}
}

char pop(){
	if(isEmpty() == 1) {
		printf("Stack is empty!\n");
		return '\0'; // Return a null character if the stack is empty
	}
	else{
		// Pop the last added character and decrement the topIndex
		return word[topIndex--];
	}
}

int isPalindrome(){
	int i = 0;
	int half = (topIndex + 1) / 2;  // Check only half of the word
	while (i < half) {
		if (word[i] != pop()) {
			printf("The word is NOT a palindrome.\n");
			return 0;
		}
		i++;
	}
	printf("The word is a palindrome.\n");
	return 1;
}

int main(){
	char inputWord[SIZE];
	
	printf("Enter your word: ");
	scanf("%s", inputWord);
	
	push(inputWord);
	isPalindrome();
	
	return 0;
}
