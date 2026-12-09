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
 * binary_tree_is_perfect - checks if a binary tree is full.
 * @tree: Pointer to the root node of the tree.
 *
 * Return: 1 if the tree is perfect, otherwise 0.
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int ri, le, hr, hl;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);
	
	if (tree->left != NULL && tree->right == NULL)
		return (0);
	if (tree->left == NULL && tree->right != NULL)
		return (0);

	le = binary_tree_is_perfect(tree->left);
	ri = binary_tree_is_perfect(tree->right);

	hl = height(tree->left);
	hr = height(tree->right);

	if (le == 1 && ri == 1 && hl == hr)
		return (1);
	else
		return (0);
}
