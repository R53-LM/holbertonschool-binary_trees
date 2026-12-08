#include "binary_trees.h"

/**
 * binary_tree_balance - Measures the balance factor of a binary tree.
 * @tree: Pointer to the root node of the tree.
 *
 * Return: The balance factor, or 0 if tree is NULL.
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int r, l;
	size_t ri, le;

	if (tree == NULL)
		return (0);
	if (tree->left == NULL)
		le = -1;
	else
		le = binary_tree_height(tree->left);

	if (tree->right == NULL)
		ri = -1;
	else
		ri = binary_tree_height(tree->right);

	l = le;
	r = ri;

	return (l - r);
}
