/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 15:02:37 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/10 10:56:45 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

void	cannot_read_file(void)
{
	write(2, "Cannot read file.\n", 18);
}

int	errorhandler(int c)
{
	if (c == 1)
	{
		write(2, "File name missing.\n", 19);
		return (1);
	}
	else if (c > 2)
	{
		write(2, "Too many arguments.\n", 20);
		return (1);
	}
	return (0);
}

int	f_abort(int fd)
{
	cannot_read_file();
	close(fd);
	return (1);
}

int	main(int argc, char *argv[])
{
	int			fd;
	char		buffer[1024];
	int			len;

	len = 1;
	if (errorhandler(argc))
		return (1);
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		cannot_read_file();
		return (1);
	}
	len = read(fd, buffer, 1024);
	if (len == -1)
		return (f_abort(fd));
	while (len > 0)
	{
		write(1, buffer, len);
		len = read(fd, buffer, 1024);
		if (len == -1)
			return (f_abort(fd));
	}
	close(fd);
	return (0);
}
