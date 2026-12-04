#include <stdio.h>

// the function must append src to dest (but only the nb bytes of src) and return the new dest
char    *ft_strncat(char *dest, char *src, unsigned int nb)
{
        int     i;
        int     j;

        i = 0;
        j = 0;

        while (dest[j])
        {
                j++;
        }
        while (src[i] && nb > 0)
        {
                dest[j] = src[i];
                i++;
                j++;
		nb--;
        }
        dest[j] = '\0';

        return (dest);
}

int     main(void)
{
        char    *src = {"eu vi um"};
        char    dest[13] = {"gato "};
	int	nb;

	nb = 6;
        printf("%s", ft_strncat(dest, src, nb));
        return (0);
}
