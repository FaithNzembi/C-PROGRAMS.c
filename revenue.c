/*NAME:FAITH NZEMBI
REG NO:CT101/G/22641/24
DESCRIPTION: A PROGRAM TO COMPUTE 1D ARRAY-WEEKLY REVENUE TRACKER
*/
#include<stdio.h>
int main(){
    int revenue[7];
    int total_revenue=0;
    float average_revenue;
    int i;

   for(i=0;i<7;i++){
        printf("Enter the revenue of day %d:",i+1);
        scanf("%d",&revenue[i]);


    total_revenue+=revenue[i];

   }
    average_revenue=(float)total_revenue/7;

    printf("The total revenue=%d\n",total_revenue);
    printf("The average revenue=%2.f\n",average_revenue);

    return 0;
}

