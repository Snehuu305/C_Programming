#include<stdio.h>
#include<stdlib.h>

void Difference(int Arr[], int iLength)
{
       int iCnt = 0, iCountEven = 0, iCountOdd = 0;
       
       for(iCnt = 0; iCnt < iLength; iCnt++)
       {
           if(((Arr[iCnt] % 3) == 0) && ((Arr[iCnt] % 5) == 0))
           {
              printf("%d\n", Arr[iCnt]);
           }
       }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iRet = 0, iCnt = 0;

    printf("Enter number you wants to store : ");
    scanf("%d", &iSize);

    ptr = (int*) malloc(iSize * sizeof(int));
    
    printf("Enter the elements : \n");
   for(iCnt = 0; iCnt < iSize; iCnt++)
   {
      scanf("%d", &ptr[iCnt]);
   }

   printf("Number is divisible by 5 and even are : \n");
   Difference(ptr, iSize);

    return EXIT_SUCCESS;
}