#include <stdio.h>
#include <stdlib.h>
struct Node{char url[50];struct Node*next;};
struct Node*top=NULL;
void push(char *u){struct Node*n=malloc(sizeof(*n));strcpy(n->url,u);n->next=top;top=n;}
void pop(){if(!top) printf("No history\n"); else{printf("Back: %s\n",top->url);top=top->next;}}
void show(){struct Node*t=top;while(t){printf("%s ",t->url);t=t->next;}printf("\n");}
int main(){
    push("google.com"); push("github.com"); show();
    pop(); show(); pop(); pop();
}
