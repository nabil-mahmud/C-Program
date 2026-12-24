
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* insert(struct node *r, int x) {
    if(r == NULL) {
        r = malloc(sizeof(struct node));
        r->data = x;
        r->left = r->right = NULL;
    }
    else if(x < r->data)
        r->left = insert(r->left, x);
    else
        r->right = insert(r->right, x);

    return r;
}

struct node* deleteNode(struct node *r, int x) {
    if(r == NULL) return r;

    if(x < r->data)
        r->left = deleteNode(r->left, x);
    else if(x > r->data)
        r->right = deleteNode(r->right, x);
    else {
        if(r->left == NULL) {
            struct node *t = r->right;
            free(r);
            return t;
        }
        if(r->right == NULL) {
            struct node *t = r->left;
            free(r);
            return t;
        }

        struct node *t = r->right;
        while(t->left != NULL)
            t = t->left;

        r->data = t->data;
        r->right = deleteNode(r->right, t->data);
    }
    return r;
}

void display(struct node *r) {
    if(r != NULL) {
        display(r->left);
        printf("%d ", r->data);
        display(r->right);
    }
}

int main() {
    struct node *root = NULL;
    int x, i;

    printf("Enter 5 values: ");
    for(i = 0; i < 5; i++) {
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("Before deletion: ");
    display(root);

    printf("\nEnter value to delete: ");
    scanf("%d", &x);

    root = deleteNode(root, x);

    printf("After deletion: ");
    display(root);

    return 0;
}

