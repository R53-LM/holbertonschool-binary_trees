#include "binary_trees.h"

/**
 * binary_tree_depth - measures the depth of a node in a binary tree.
 * @tree: Pointer to the root node of the tree.
 *
 * Return:  height of a binary tree or 0 if tree is NULL.
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t r, l;

	if (tree == NULL)
		return (0);
	if (tree->parent == NULL)
		return (0);

	l = binary_tree_depth(tree->parent);
	r = binary_tree_depth(tree->parent);

	if (l < r)
		return (r + 1);
	else
		return (l + 1);
}
