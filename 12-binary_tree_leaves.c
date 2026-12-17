#include "binary_trees.h"

/**
* binary_tree_leaves - This function counts the leaves of the tree.
*
* @tree: is the pointer from the node were counting from.
*
* Return: total sum of leaves.
*/
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	size_t count;

	count = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		count++;

	if (tree != NULL)
	{
		if (tree->left != NULL)
		{
			count += binary_tree_leaves(tree->left);
		}

		if (tree->right != NULL)
		{
			count += binary_tree_leaves(tree->right);
		}
	}
	return (count);
}
