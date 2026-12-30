
#include "rbt.h"

static void left_rotate(tree_t **root, tree_t *x)
{
    tree_t *y = x->right;

    x->right = y->left;

    if (y->left != NIL)
    {
        y->left->parent = x;
    }

    y->parent = x->parent;

    if (x->parent == NIL)
    {
        *root = y;
    }
    else if (x == x->parent->left)
    {
        x->parent->left = y;
    }
    else
    {
        x->parent->right = y;
    }

    y->left = x;
    x->parent = y;
}

static void right_rotate(tree_t **root, tree_t *y)
{
    tree_t *x = y->left;

    y->left = x->right;

    if (x->right != NIL)
    {
        x->right->parent = y;
    }

    x->parent = y->parent;

    if (y->parent == NIL)
    {
        *root = x;
    }
    else if (y == y->parent->right)
    {
        y->parent->right = x;
    }
    else
    {
        y->parent->left = x;
    }

    x->right = y;
    y->parent = x;
}

static void insert_fixup(tree_t **root, tree_t *z)
{
    while (z->parent->color == RED)
    {
        if (z->parent == z->parent->parent->left)
        {
            tree_t *y = z->parent->parent->right;

            if (y->color == RED)
            {
                z->parent->color = BLACK;
                y->color = BLACK;
                z->parent->parent->color = RED;

                z = z->parent->parent;
            }
            else
            {
                if (z == z->parent->right)
                {
                    z = z->parent;
                    left_rotate(root, z);
                }

                z->parent->color = BLACK;
                z->parent->parent->color = RED;

                right_rotate(root, z->parent->parent);
            }
        }
        else
        {
            tree_t *y = z->parent->parent->left;

            if (y->color == RED)
            {
                z->parent->color = BLACK;
                y->color = BLACK;
                z->parent->parent->color = RED;

                z = z->parent->parent;
            }
            else
            {
                if (z == z->parent->left)
                {
                    z = z->parent;
                    right_rotate(root, z);
                }

                z->parent->color = BLACK;
                z->parent->parent->color = RED;

                left_rotate(root, z->parent->parent);
            }
        }
    }

    (*root)->color = BLACK;
}

int insert(tree_t **root, data_t item)
{
    if (root == NULL)
    {
        return FAILURE;
    }

    if (*root == NULL)
    {
        *root = NIL;
    }

    tree_t *y = NIL;
    tree_t *x = *root;

    while (x != NIL)
    {
        y = x;

        if (item < x->data)
        {
            x = x->left;
        }
        else if (item > x->data)
        {
            x = x->right;
        }
        else
        {
            return FAILURE;
        }
    }

    tree_t *z = create_node(item);

    if (z == NULL)
    {
        return FAILURE;
    }

    z->parent = y;

    if (y == NIL)
    {
        *root = z;
    }
    else if (z->data < y->data)
    {
        y->left = z;
    }
    else
    {
        y->right = z;
    }

    insert_fixup(root, z);

    return SUCCESS;
}
