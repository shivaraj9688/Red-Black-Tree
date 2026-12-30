
#include "rbt.h"

int search_node(tree_t *root, data_t key, tree_t **found)
{
    tree_t *curr = root;

    while (curr != NULL && curr != NIL)
    {
        if (key == curr->data)
        {
            if (found != NULL)
            {
                *found = curr;
            }

            return SUCCESS;
        }

        curr = (key < curr->data) ?
               curr->left : curr->right;
    }

    return FAILURE;
}
