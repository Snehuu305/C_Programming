#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
   int iCnt = 0;
   BOOL bFlag = FALSE;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
      if(Arr[iCnt] == iNo)
      {
         bFlag = TRUE;
         break;
      }
   }

   return bFlag;
}

int  main()
{
      int iSize = 0, iValue = 0, iCnt = 0;
      int *ptr = NULL;
      BOOL bRet = FALSE;
       int Arr[iSize];

      printf("Enter size of elements : ");
      scanf("%d", &iSize);

      ptr = (int *) malloc(sizeof(int));

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
           printf("Enter number %d : ", iCnt+1);
           scanf("%d", &ptr[iCnt]);
        }

        printf("Enter elements you want to search : ");
        scanf("%d", &iValue);

       bRet = Check(ptr, iSize, iValue);

       if(bRet == TRUE)
       {
          printf("Entered number is present");
       }

       else 
       {
           printf("Entered number is not present");
       }

       free(ptr);

    return EXIT_SUCCESS;
}