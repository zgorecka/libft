NAME = libft.a

CFLAGS = -Wall -Wextra -Werror

CFILES = ft_memcmp.c ft_memchr.c ft_memcpy.c ft_bzero.c ft_memmove.c ft_memset.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c \
ft_isdigit.c ft_isprint.c ft_strlen.c ft_strdup.c ft_substr.c ft_strjoin.c\
ft_strtrim.c ft_itoa.c ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c \
ft_putnbr_fd.c ft_striteri.c ft_toupper.c ft_tolower.c ft_strrchr.c ft_strchr.c ft_strncmp.c \
ft_strlcpy.c ft_strlcat.c ft_strnstr.c ft_strmapi.c ft_atoi.c ft_split.c

BONUS_FILES = ft_lstnew_bonus.c ft_lstadd_front_bonus.c ft_lstsize_bonus.c ft_lstlast_bonus.c \
ft_lstadd_back_bonus.c ft_lstdelone_bonus.c ft_lstclear_bonus.c ft_lstiter_bonus.c ft_lstmap_bonus.c

OFILES = $(CFILES:.c=.o)
BONUS_OBJ = $(BONUS_FILES:.c=.o)

all: $(NAME)

$(NAME): $(OFILES)
	ar rcs $(NAME) $(OFILES)
	@echo "$(NAME) created"

$(OFILES): $(CFILES)
	cc -c $(CFLAGS) $(CFILES)
	@echo "$(CFILES) created"

bonus: $(BONUS_FILES)
	cc -c $(CFLAGS) $(BONUS_FILES)
	@echo "$(BONUS_FILES) bonus created"
	ar rcs $(NAME) $(BONUS_OBJ)
	@echo "$(NAME) bonus created"

clean:
	rm -f $(OFILES)
	rm -f $(BONUS_OBJ)

fclean: clean 
	rm -f $(NAME)

re: fclean all

breaker:
	cc -nostartfiles -shared -fPIC -ldl $(CFLAGS) -o libft.so $(CFILES) $(BONUS_FILES)
