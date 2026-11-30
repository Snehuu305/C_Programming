#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
       int iCnt = 0, iCountEven = 0, iCountOdd = 0;
       
       for(iCnt = 0; iCnt < iLength; iCnt++)
       {
           if((Arr[iCnt] % 2) == 0)
           {
              iCountEven = Arr[iCnt] + iCountEven;
           }

           else
           {
              iCountOdd = Arr[iCnt] + iCountOdd;
           }
       }

       return (iCountEven - iCountOdd);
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

   iRet = Difference(ptr, iSize);
   printf("The difference between Even Numbers and Odd numbers %d", iRet);

    return EXIT_SUCCESS;
}