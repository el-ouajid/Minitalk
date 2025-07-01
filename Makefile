CNAME = client
SNAME = server
CC = cc
CFLAGS = -Wall -Wextra -Werror
CSRCS = ft_atoi.c client.c
SSRCS = server.c ft_bzero.c ft_memset.c ft_atoi.c
COBJS = $(CSRCS:.c=.o)
SOBJS = $(SSRCS:.c=.o)

all: $(CNAME) $(SNAME)

$(CNAME): $(COBJS)
	$(CC) $(CFLAGS) $(COBJS) -o $(CNAME)

$(SNAME): $(SOBJS)
	$(CC) $(CFLAGS) $(SOBJS) -o $(SNAME)

clean:
	rm -f $(COBJS) $(SOBJS)

fclean: clean
	rm -f $(CNAME) $(SNAME)

re: fclean all