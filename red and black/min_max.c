
#include "rbt.h"

static tree_t *subtree_min(tree_t *node)
{
    while (node->left != NIL)
    {
        node = node->left;
    }

    return node;
}

static tree_t *subtree_max(tree_t *node)
{
    while (node->right != NIL)
    {
        node = node->right;
    }

    return node;
}

int find_minimum(tree_t **root, data_t *min)
{
    if (root == NULL || *root == NULL ||
        *root == NIL || min == NULL)
    {
        return FAILURE;
    }

    *min = subtree_min(*root)->data;

    return SUCCESS;
}

int find_maximum(tree_t **root, data_t *max)
{
    if (root == NULL || *root == NULL ||
        *root == NIL || max == NULL)
    {
        return FAILURE;
    }

    *max = subtree_max(*root)->data;

    return SUCCESS;
}

int delete_minimum(tree_t **root)
{
    if (root == NULL || *root == NULL || *root == NIL)
    {
        return FAILURE;
    }

    data_t min;

    if (find_minimum(root, &min) != SUCCESS)
    {
        return FAILURE;
    }

    return delete_node(root, min);
}

int delete_maximum(tree_t **root)
{
    if (root == NULL || *root == NULL || *root == NIL)
    {
        return FAILURE;
    }

    data_t max;

    if (find_maximum(root, &max) != SUCCESS)
    {
        return FAILURE;
    }

    return delete_node(root, max);
}
