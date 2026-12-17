#include "binary_trees.h"

/**
* binary_tree_is_full - function that checks if a binary tree is full.
*
* @tree: pointer to a node to check from.
*
* Return: full (1), not-full (0).
*/
int binary_tree_is_full(const binary_tree_t *tree)
{
	int height;
	int children_count;
	int total_count;

	children_count = 0;

	if (tree == NULL)
		return (0);

	height = binary_tree_height(tree);

	total_count = height * 2;

	if (tree != NULL)
	{
		if (tree->left != NULL)
			children_count += binary_tree_is_leaf(tree->left);
		if (tree->right != NULL)
			children_count += binary_tree_is_leaf(tree->right);
	}

	if (children_count != total_count)
		return (0);
	else
		return (1);
}
