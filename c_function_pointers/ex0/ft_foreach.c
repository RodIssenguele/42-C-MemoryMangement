#include <unistd.h>

//it takes as a parameter a poiter to the first int of the tab array
// == the length of the array of int's 
// == and a func that returns nothing and takes a int parameter  
//
// foreach loops the array of int's and uses calls the func parameter
//
// write_it is limited to ints of single digits and its only job is to print them, the exercise just requires the func foreach
//
void	ft_foreach(int *tab, int length, void(*f)(int))
{
	int	i;

	i = 0;

	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}
/*
void	write_it(int nb)
{
	char	n;

	n = nb + '0';
	write(1, &n, 1);
}

int	main(void)
{
	int	tab[9] = {1, 2, 3, 4, 5, 6, 7, 8 ,9};
	int	lenght = 9;
	

	ft_foreach(tab, lenght, &write_it);

	return (0);
}
*/
