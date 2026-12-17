#include "binary_trees.h"

/**
 * tree_height - measures the height of a binary tree in nodes
 * @tree: pointer to the root node of the tree to measure
 *
 * Return: the height, or 0 if tree is NULL
 */

int tree_height(const binary_tree_t *tree)
{
	int left;
	int right;

	if (tree == NULL)
	{
		return (0);
	}

	left = tree_height(tree->left);
	right = tree_height(tree->right);

	if (left > right)
	{
		return (left + 1);
	}

	return (right + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure
 *
 * Return: left height minus right height, or 0 if tree is NULL
 */

int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
	{
		return (0);
	}

	return (tree_height(tree->left) - tree_height(tree->right));
}
