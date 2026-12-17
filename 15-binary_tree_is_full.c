#include "binary_trees.h"
#include <stdio.h>

/**
* binary_tree_is_leaf - This function checks whether a node is a leaf or not.
* @node: the node to check.
*
* Return: returns either 1 or 0. 1 for yes it is a leaf.
*/


int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);
	if (node->left == NULL && node->right == NULL)
		return (1);
	else
		return (0);
}

/**
 * binary_tree_height - measures the height of a binary tree
 * @tree: pointer to the root node of the tree to measure the height
 *
 * Return: height of the tree, or 0 if tree is NULL
 */

size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left;
	size_t right;

	if (tree == NULL)
	{
		return (0);
	}

	left = 0;
	right = 0;

	if (tree->left != NULL)
	{
		left = 1 + binary_tree_height(tree->left);
	}

	if (tree->right != NULL)
	{
		right = 1 + binary_tree_height(tree->right);
	}

	if (left > right)
	{
		return (left);
	}
	else
		return (right);
}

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

	printf("number of children: %d\n", children_count);
	printf("total count: %d\n", total_count);
	printf("height: %d\n\n", height);

	if (children_count != total_count)
		return (0);
	else
		return (1);
}
