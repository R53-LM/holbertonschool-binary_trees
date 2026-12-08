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

	if (tree == NULL)
		return (0);
	if (tree->left == NULL)
		l = -1;
	else
		l = binary_tree_balance(tree->left);

	if (tree->right == NULL)
		r = -1;
	else
		r = binary_tree_balance(tree->right);

	return (l - r);
}
