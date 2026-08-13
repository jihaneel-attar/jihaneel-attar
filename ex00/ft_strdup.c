#include <stdlib.h>
#include <stdio.h>

char	*ft_strdup(char *src)
{
	int		i;
	char	*copy;

	i = 0;
	while (src[i])
		i++;
	copy = malloc((sizeof(char) * i) + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (src[i])
	{
		copy[i] = src[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

int	main(void)
{
	char	*str = "Hello 1337 Pool!";
	char	*dup;

	dup = ft_strdup(str);
	if (!dup)
	{
		printf("Memory allocation failed!\n");
		return (1);
	}

	printf("Original : %s\n", str);
	printf("Duplicate: %s\n", dup);

	// Free the allocated memory
	free(dup);
	return (0);
}