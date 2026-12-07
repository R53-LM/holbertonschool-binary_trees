#include "binary_trees.h"

/**
 * binary_tree_insert_right - creates a binary tree node right.
 * @value: Integer stored in the node.
 * @parent: Pointer to the parent node.
 *
 * Return: the newnode make in the right tree or NULL if is error.
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *newnode;

	if (parent == NULL)
		return (NULL);

	newnode = binary_tree_node(parent, value);
	if (newnode == NULL)
		return (NULL);
	if (parent->right != NULL)
	{
		newnode->right = parent->right;
		parent->right->parent = newnode;
	}

	parent->right = newnode;

	return (newnode);
}
