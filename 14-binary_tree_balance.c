#include "binary_trees.h"

/**
 * height - Measures the height of a binary tree.
 * @tree: Pointer to the root node of the tree.
 *
 * Return: The height, or 0 if tree is NULL.
 */
static int height(const binary_tree_t *tree)
{
	int ri, le;

	if (tree == NULL)
		return (0);

	le = height(tree->left);
	ri = height(tree->right);

	if (le > ri)
		return (le + 1);
	else
		return (ri + 1);

}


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

	l = height(tree->left);

	r = height(tree->right);


	return (l - r);
}

