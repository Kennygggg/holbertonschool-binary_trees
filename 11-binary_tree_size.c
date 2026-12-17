#include "binary_trees.h"
#include <stddef.h>

/**
* binary_tree_size - this function counts the amount of nodes of the tree.
*
* @tree: the tree to count.
*
* Return: returns the count.
*/

size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t count;

	count = 0;

	if (tree == NULL)
		return (0);

	if (tree != NULL)
	{
		count++;
		if (tree->left != NULL)
		{
			count += binary_tree_size(tree->left);
		}

		if (tree->right != NULL)
		{
			count += binary_tree_size(tree->right);
		}
	}
	return (count);
}
