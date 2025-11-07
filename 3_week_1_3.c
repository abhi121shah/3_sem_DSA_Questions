#include <stdio.h>
void oddcal(int temparr[],int num)
{
for(int i=0;i<num;i++)
    {
        int in;
        printf("Enter num of inputs or %d input's \n",i+1);
        scanf("%d",&in);
        int arr[in];
        printf("Enter the element of %d input \n",i+1);
        for(int j=0;j<in;j++)
        {
            
            scanf("%d",&arr[j]);
        }
         int odd = 0;
        for (int j = 0; j < in; j++)
        {
            odd ^= arr[j];
        }
        temparr[i] = odd;
    }
}
void display(int temparr[],int num)
{
    printf("number with odd number of occurance is \n");
    
    for(int i=0;i<num;i++)
    {
        printf("%d \n",temparr[i]);
    }
}
int main()
{
    int num;
    printf("Enter total no of input \n");
    scanf("%d",&num);
    int temparr[num];
    oddcal(temparr,num);
    display(temparr,num);
    
    return 0;
}