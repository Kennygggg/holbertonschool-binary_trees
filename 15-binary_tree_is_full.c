#include "binary_trees.h"
#include <stdio.h>

/**
* binary_tree_is_full - function that checks if a binary tree is full.
*
* @tree: pointer to a node to check from.
*
* Return: full (1), not-full (0).
*/
int binary_tree_is_full(const binary_tree_t *tree)
{
	int left;
	int right;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	left = binary_tree_is_full(tree->left);
	right = binary_tree_is_full(tree->right);

	return (left && right);
}
