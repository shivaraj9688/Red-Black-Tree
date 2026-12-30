
#include "rbt.h"

static void inorder_print(tree_t *node)
{
    if (node == NULL || node == NIL)
    {
        return;
    }

    inorder_print(node->left);

    printf("(%d)--(%s->%d) ",
           node->data,
           node->color == RED ? "RED" : "BLACK",
           node->color);

    inorder_print(node->right);
}

void display_tree(tree_t *root)
{
    if (root == NULL || root == NIL)
    {
        printf("Tree is empty");
        return;
    }

    inorder_print(root);
}
