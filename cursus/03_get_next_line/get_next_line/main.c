#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int	main(void)
{
	int		fd;
	void	*buffer;
	size_t	buffer_size;

	buffer_size = 10000;
	buffer = (char *)malloc((buffer_size + 1) * sizeof(char));
	if (!buffer)
	{
		printf ("Erreur d'allocation!!!");
		return (-1);
	}
	fd = open("/home/as-rakot/42/42-main-clone/cursus/03_get_next_line/get_next_line/file_test.txt", O_RDONLY, 0);
	while (read(fd, buffer, buffer_size) != 0)
	{
		printf("%s", (char *)buffer);
		printf("\n");
	}
	return (0);
}
