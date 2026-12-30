
#include "rbt.h"

int main()
{
    tree_t *root = NIL;
    tree_t *found = NIL;
    data_t data;
    data_t result;
    int choice;
    int status;

    while (1)
    {
        printf("\n========== RED BLACK TREE ==========\n");
        printf("1. Insert node\n");
        printf("2. Search node\n");
        printf("3. Find minimum\n");
        printf("4. Find maximum\n");
        printf("5. Delete specific node\n");
        printf("6. Delete minimum node\n");
        printf("7. Delete maximum node\n");
        printf("8. Display tree\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter the data to insert: ");
                scanf("%d", &data);

                if (insert(&root, data) == SUCCESS)
                    printf("Node inserted successfully\n");
                else
                    printf("Insertion failed\n");

                printf("\nTree after insertion:\n");
                display_tree(root);
                break;

            case 2:
                printf("Enter the data to search: ");
                scanf("%d", &data);

                status = search_node(root, data, &found);

                if (status == SUCCESS && found != NIL)
                {
                    printf("Node found\n");
                    printf("Data: %d\n", found->data);
                    printf("Color: %s\n",
                           found->color == RED ? "RED" : "BLACK");
                }
                else
                {
                    printf("Node not found\n");
                }
                break;

            case 3:
                status = find_minimum(&root, &result);

                if (status == SUCCESS)
                    printf("Minimum node: %d\n", result);
                else
                    printf("Tree is empty\n");
                break;

            case 4:
                status = find_maximum(&root, &result);

                if (status == SUCCESS)
                    printf("Maximum node: %d\n", result);
                else
                    printf("Tree is empty\n");
                break;

            case 5:
                printf("Enter the data to delete: ");
                scanf("%d", &data);

                if (delete_node(&root, data) == SUCCESS)
                    printf("Node deleted successfully\n");
                else
                    printf("Node not found\n");

                printf("\nTree after deletion:\n");
                display_tree(root);
                break;

            case 6:
                if (root == NIL)
                {
                    printf("Tree is empty\n");
                    break;
                }

                printf("Tree before deleting minimum:\n");
                display_tree(root);

                delete_minimum(&root);

                printf("Tree after deleting minimum:\n");
                display_tree(root);
                break;

            case 7:
                if (root == NIL)
                {
                    printf("Tree is empty\n");
                    break;
                }

                printf("Tree before deleting maximum:\n");
                display_tree(root);

                delete_maximum(&root);

                printf("Tree after deleting maximum:\n");
                display_tree(root);
                break;

            case 8:
                printf("Red Black Tree:\n");
                display_tree(root);
                break;

            case 9:
                free_tree(&root);
                printf("Exiting program...\n");
                return SUCCESS;

            default:
                printf("Invalid choice\n");
        }
    }
}
