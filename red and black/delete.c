
#include "rbt.h"

static tree_t *subtree_min(tree_t *node)
{
    while (node->left != NIL)
    {
        node = node->left;
    }

    return node;
}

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

static void transplant(tree_t **root, tree_t *u, tree_t *v)
{
    if (u->parent == NIL)
    {
        *root = v;
    }
    else if (u == u->parent->left)
    {
        u->parent->left = v;
    }
    else
    {
        u->parent->right = v;
    }

    v->parent = u->parent;
}

static void delete_fixup(tree_t **root, tree_t *x)
{
    while (x != *root && x->color == BLACK)
    {
        if (x == x->parent->left)
        {
            tree_t *w = x->parent->right;

            if (w->color == RED)
            {
                w->color = BLACK;
                x->parent->color = RED;

                left_rotate(root, x->parent);

                w = x->parent->right;
            }

            if (w->left->color == BLACK &&
                w->right->color == BLACK)
            {
                w->color = RED;
                x = x->parent;
            }
            else
            {
                if (w->right->color == BLACK)
                {
                    w->left->color = BLACK;
                    w->color = RED;

                    right_rotate(root, w);

                    w = x->parent->right;
                }

                w->color = x->parent->color;
                x->parent->color = BLACK;
                w->right->color = BLACK;

                left_rotate(root, x->parent);

                x = *root;
            }
        }
        else
        {
            tree_t *w = x->parent->left;

            if (w->color == RED)
            {
                w->color = BLACK;
                x->parent->color = RED;

                right_rotate(root, x->parent);

                w = x->parent->left;
            }

            if (w->right->color == BLACK &&
                w->left->color == BLACK)
            {
                w->color = RED;
                x = x->parent;
            }
            else
            {
                if (w->left->color == BLACK)
                {
                    w->right->color = BLACK;
                    w->color = RED;

                    left_rotate(root, w);

                    w = x->parent->left;
                }

                w->color = x->parent->color;
                x->parent->color = BLACK;
                w->left->color = BLACK;

                right_rotate(root, x->parent);

                x = *root;
            }
        }
    }

    x->color = BLACK;
}

static int remove_node_ptr(tree_t **root, tree_t *z)
{
    if (root == NULL || *root == NULL ||
        *root == NIL || z == NULL || z == NIL)
    {
        return FAILURE;
    }

    tree_t *y = z;
    color_t y_orig_color = y->color;
    tree_t *x = NIL;

    if (z->left == NIL)
    {
        x = z->right;
        transplant(root, z, z->right);
    }
    else if (z->right == NIL)
    {
        x = z->left;
        transplant(root, z, z->left);
    }
    else
    {
        y = subtree_min(z->right);

        printf("successor data : %d\n", y->data);

        y_orig_color = y->color;
        x = y->right;

        if (y->parent == z)
        {
            x->parent = y;
        }
        else
        {
            transplant(root, y, y->right);

            y->right = z->right;
            y->right->parent = y;
        }

        transplant(root, z, y);

        y->left = z->left;
        y->left->parent = y;

        y->color = z->color;
    }

    free(z);

    if (y_orig_color == BLACK)
    {
        if (*root != NIL)
        {
            delete_fixup(root, x);
        }
    }

    if (*root == NIL)
    {
        *root = NULL;
    }

    return SUCCESS;
}

int delete_node(tree_t **root, data_t item)
{
    if (root == NULL || *root == NULL || *root == NIL)
    {
        return FAILURE;
    }

    tree_t *target = NULL;

    if (search_node(*root, item, &target) != SUCCESS)
    {
        return FAILURE;
    }

    return remove_node_ptr(root, target);
}
