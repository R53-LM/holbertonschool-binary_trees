#include "binary_trees.h"

/**
 * struct binary_tree_s - Binary tree node
 * @value: Integer stored in the node
 * @parent: Pointer to the parent node
 * 
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *newnode;

	newnode = malloc(sizeof(binary_tree_t));
	if (!newnode)
		return (NULL);
	newnode->n = value;

	newnode->parent = parent;
	newnode->left = NULL;
	newnode->right = NULL;

	return (newnode);
}