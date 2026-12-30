
#include "rbt.h"

tree_t NIL_NODE =
{
    .data = 0,
    .color = BLACK,
    .left = &NIL_NODE,
    .right = &NIL_NODE,
    .parent = &NIL_NODE
};

tree_t *create_node(data_t item)
{
    tree_t *node = malloc(sizeof(tree_t));

    if (node == NULL)
    {
        return NULL;
    }

    node->data = item;
    node->color = RED;
    node->left = NIL;
    node->right = NIL;
    node->parent = NIL;

    return node;
}

static void free_postorder(tree_t *node)
{
    if (node == NULL || node == NIL)
    {
        return;
    }

    free_postorder(node->left);
    free_postorder(node->right);

    free(node);
}

void free_tree(tree_t **root)
{
    if (root == NULL || *root == NULL)
    {
        return;
    }

    free_postorder(*root);

    *root = NULL;
}
