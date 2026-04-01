/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

/* Function Prototypes for array elements operation */
int sqaure(int n);
int cube (int n);

/*Function prootype for function pointer */
typedef int (*CallBackFunction)(int);

/*Function to take array + function ptr as argument */
int* oper_on_arr_element(int arr[], CallBackFunction Cb);

static int res_a1[4] = {0};

int main()
{
    int a1[] = {1,2,3,4};
    
    printf("Now we shall apply sqaure operation on each element of array\n");
    
   oper_on_arr_element(a1,sqaure);
    
    printf("Array Elements after sqaure: ");
    
    for(int i = 0; i <  4; i++)
    {
      printf("%d ", res_a1[i]);
    }
    
    printf("\n");
    
    printf("Now we shall apply cube operation on each element of array\n");
    
    oper_on_arr_element(a1,cube);
    
    printf("Array Elements after cube: ");
    
    for(int i = 0; i <  4; i++)
    {
      printf("%d ", res_a1[i]);
    }
    
    
    return 0;
}

/* Function Declaration */
int sqaure(int n)
{
    return n * n;
}

int cube (int n)
{
    return n * n * n;
}

int* oper_on_arr_element(int arr[], CallBackFunction Cb)
{
    
    
    for(int i = 0; i <  4; i++)
    {
        res_a1[i] = Cb(arr[i]);
    }
    
    return   res_a1;
}
