
#ifndef RBT_H
#define RBT_H

#include <stdio.h>
#include <stdlib.h>

#define SUCCESS 0
#define FAILURE -1

typedef int data_t;

typedef enum
{
    RED = 0,
    BLACK = 1
} color_t;

typedef struct node
{
    data_t data;
    color_t color;
    struct node *left;
    struct node *right;
    struct node *parent;
} tree_t;

/* Shared NIL node */
extern tree_t NIL_NODE;

#define NIL (&NIL_NODE)

/* Utility functions */
tree_t *create_node(data_t item);
void free_tree(tree_t **root);

/* Insertion */
int insert(tree_t **root, data_t item);

/* Deletion */
int delete_node(tree_t **root, data_t item);
int delete_minimum(tree_t **root);
int delete_maximum(tree_t **root);

/* Searching */
int search_node(tree_t *root, data_t key, tree_t **found);

/* Minimum and maximum */
int find_minimum(tree_t **root, data_t *min);
int find_maximum(tree_t **root, data_t *max);

/* Display */
void display_tree(tree_t *root);

#endif
