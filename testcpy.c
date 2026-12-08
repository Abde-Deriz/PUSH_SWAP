#include <stdio.h>
#include <stdlib.h>

#include <string.h>
#define FALSE 0
#define TRUE 1


#define MAX_ARGS 10000
#define MIN_VAL  -5000
#define MAX_VAL   5000

#define RANGE 20001

int check_duplicate(int *arr, int size)
{
    int i;
    int j;

    i = 0;
    while (i < size)
    {
        j = i + 1;
        while (j < size)
        {
            if (arr[i] == arr[j])
                return (FALSE);
            j++;
        }
        i++;
    }
    return (TRUE);
}

int has_no_duplicates_TUL(int *arr, int size)
{
    unsigned char lut[RANGE] = {0};
    int index;
    int i;

    i = 0;
    while (i < size)
    {
        index = arr[i] + (RANGE / 2);

        if (lut[index])
            return (0);

        lut[index] = 1;
        i++;
    }
    return (1);
}


void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}

int has_duplicate_direct(const int *arr, size_t n) {
    if (arr == NULL || n < 2 || n > MAX_ARGS) {
        return FALSE;
    }

    /* Calculate total slots needed for the range [MIN_VAL .. MAX_VAL] */
    size_t range_size = (size_t)(MAX_VAL - MIN_VAL) + 1;

    /* calloc allocates memory and initializes all bytes to 0 */
    unsigned char *seen = malloc(range_size * sizeof(*seen));
    if (!seen)
		return FALSE;
	ft_bzero(seen, range_size * sizeof(*seen));

    int found = FALSE;
    for (size_t i = 0; i < n; i++) {
        int val = arr[i];

        /* Safety check: make sure value fits inside our lookup table */
        if (val < MIN_VAL || val > MAX_VAL) {
            free(seen);
            return FALSE;
        }

        /* Shift value so MIN_VAL becomes index 0 */
        size_t index = (size_t)(val - MIN_VAL);

        if (seen[index] == 1) {
            found = TRUE; /* Duplicate found immediately */
            break;
        }

        seen[index] = 1; /* Mark this number as seen */
    }

    free(seen);
    return found;
}

int main(void) {
    int a[] = {42, -5000, 0, 5000, -5000};
    int b[] = {-10, -5, 0, 5, 10};

    printf("a has duplicate: %s\n",
           has_duplicate_direct(a, sizeof(a) / sizeof(a[0])) ? "true" : "false");
    printf("b has duplicate: %s\n",
           has_duplicate_direct(b, sizeof(b) / sizeof(b[0])) ? "true" : "false");

    return 0;
}
