#include "binary_trees.h"
#include <stdio.h>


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

/**
*
*
*/

int binary_tree_is_perfect(const binary_tree_t *tree)
{ 
	int left_perfect;
	int right_perfect;
	int left_height;
	int right_height;

	if (tree == NULL) 
		return 0;
	


	if (tree->left == NULL && tree->right == NULL)
		return 1;

	left_perfect = binary_tree_is_perfect(tree->left);
	right_perfect = binary_tree_is_perfect(tree->right);

	left_height = binary_tree_height(tree->left);
	right_height = binary_tree_height(tree->right);




	if (left_height != right_height)
		return 0;

	return (left_perfect && right_perfect);
}
