#include<stdio.h>
#include<stdlib.h>

int Check(int Arr[], int iLength, int iNo)
{
   int iCnt = 0, iIndex = 0;

   iIndex = -1;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
      if(Arr[iCnt] == iNo)
      {
         iIndex = iCnt;
         break;
      }
   }

   return iIndex;
}

int  main()
{
      int iSize = 0, iValue = 0, iCnt = 0, iRet = 0;
      int *ptr = NULL;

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

       iRet = Check(ptr, iSize, iValue);

       if(iRet == -1)
       {
          printf("Ther is no such element");
       }

       else
       {
           printf("Index of Number is : %d", iRet+1);
       }

       free(ptr);

    return EXIT_SUCCESS;
}