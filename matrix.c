#include <stdio.h>
#define DIM		3

int get_menu_choice(void);
void init_mat(int m[][DIM]);
void print_mat(int m[][DIM]);
void mat_multiply(int x[][DIM], int y[][DIM], int z[][DIM]);
void mat_upper(int x[][DIM]);
void mat_add(int x[][DIM], int y[][DIM], int z[][DIM]);

int main()
{
	int	a[DIM][DIM], b[DIM][DIM], c[DIM][DIM];
	int 	choice;

	init_mat(a);
	//print_mat(a);

	init_mat(b);
	//print_mat(b);

	while (1)
	{
		choice = get_menu_choice();
		switch (choice)
		{
			case 0:
				return 0;
			case 1:
				//define, declare and call the appropriate function
				mat_add(a, b, c);
				print_mat(c);
				break;
			case 2:
				//define, declare and call the appropriate function
				break;
			case 3:
				mat_upper(a);
				break;
			case 4:
				//define, declare and call the appropriate function
				break;
			case 5:
				//define, declare and call the appropriate function
				break;
			case 6:
				mat_multiply(a, b, c);
				printf("Matrix multiplication result:\n");
				print_mat(c);
				break;
			default:
				return 0;
		}
	}

}

int get_menu_choice()
{
	int	choice;

	printf("Please choose one of the following options:\n");
	printf("For addition of two matrices, please enter 1\n");
	printf("For subtraction of 2nd matrix from 1st, please enter 2\n");
	printf("For finding upper triangular matrix for 1st matrix, please enter 3\n");
	printf("For finding lower triangular matrix for 1st matrix, please enter 4\n");
	printf("For transpose of 1st matrix, please enter 5\n");
	printf("For multiplication of two matrices, please enter 6\n");
	printf("To Quit, please enter 0\n");

	scanf("%d", &choice);
	return choice;
}

void init_mat(int m[][DIM])
{
	int	i,j;

	printf("Enter 3 x 3 matrix\nEnter inputs row-wise, col data separated by blanks and row data separated by ENTER\n"); 
	for (i=0; i < DIM; i++)
		for (j=0; j< DIM; j++)
			scanf("%d", &m[i][j]);
}

void print_mat(int m[][DIM])
{
	int	i,j;

	printf("Matrix: \n"); 
	for (i=0; i < DIM; i++)
	{
		for (j=0; j< DIM; j++)
			printf("%4d", m[i][j]);
		printf("\n");
	}
}


void mat_upper(int x[][DIM])
{
	int	i,j;

	printf("Upper matrix:\n");
	for (i=0; i < DIM; i++)
	{	//printf("i: %d\n", i); //mat addn from right switch statement
		for (j=0; j < DIM; j++){
		// if the cell is below diagnonal, print 4 blanks using %4s else print cell value using %4d
			if(j>=i){
				printf("%4d", x[i][j]);
			}
			else{
				printf("%4s", " ");
			}
			//printf("j: %d\n", j);
		}

		printf("\n");
	}
}

void mat_multiply(int x[][DIM], int y[][DIM], int z[][DIM])
{
	int	i,j,k;

	for (i=0; i < DIM; i++){  // i is row of z
		for (j=0; j < DIM; j++)  // j is col of z
		{
			z[i][j] = 0;	// Initialize cell
			// multiple a row from x with a col from y to get a cell (z[i][j]) in z
			for (k=0; k < DIM; k++){
				// compute z[i][j]  using x,y matrices and using indices i,j,k
				z[i][j]=x[i][k]+y[j][k];
			}
		}
	}
}
void mat_add(int x[][DIM], int y[][DIM], int z[][DIM]){

	for(int i = 0; i <DIM; i++){
		for(int j = 0; j <DIM; j++){
			z[i][j]=x[i][j]+y[i][j];
			
		}
	}
	//print_mat(z);

}