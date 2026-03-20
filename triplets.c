#include <stdio.h>
int main(){
    int n;
    printf("Enter the size of an array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter all the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int x,pair=0;
    printf("enter the value: ");
    scanf("%d",&x);
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
            if(arr[i]+arr[j]+arr[k]==x)
                {
                    pair++;
                    printf("(%d,%d,%d)\n",arr[i],arr[j],arr[k]);
                }
             }
        }
    }
    printf("total pairs: %d",pair);
}