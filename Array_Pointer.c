#include<stdio.h>
int main(){
    int a=10,b=20,c=30;
    int *ptr[3];
    ptr[0]=&a;
    ptr[1]=&b;
    ptr[2]=&c;
    printf("%d ",*ptr[0]);
    printf("%d ",*ptr[1]);
    printf("%d ",*ptr[2]);
    
    printf("\n");
    
    //Displaying array elements using loop
    int d=40,e=50,f=60;
    int *ptr1[3]={&d,&e,&f};
    for(int i=0;i<3;i++){
        printf("%d ",*ptr1[i]);
    }
    printf("\n \n");

    //Traversal (from the beginning)
    int arr2[8]={67,89,90,54,312,12,59,1100};
    int *l=arr2;
    printf("Traversal (from the beginning)\n");
    for(int i=0;i<8;i++){
        printf("%d ",*(l+i));
    }
    printf("\n \n");

    //Traversal from specific element
    int arr3[8]={67,89,90,54,312,12,59,1100};
    int *p=arr2;
    printf("Traversal from specific element\n");
    for(int i=0;i<8;i++){
        printf("%d ",*((p+2)+i));
    }
    printf("\n \n");

    //Finding maximum element in the array
    int max=*p;
    printf("Finding maximum element in the array\n");
    for(int i=1;i<8;i++){
        if(max<*(p+i)){
            max=*(p+i);
        }
    }
    printf("Max = %d\n",max);
    printf("\n");

    //Counting no. of even and odd numbers in the array
    int oddcount=0,evencount=0;
    printf("Counting no. of even and odd numbers in the array");
    for(int i=0;i<8;i++){
        if(*(p+i)%2==0)
            evencount++;
        else
            oddcount++;
    }
    printf("Even Count = %d\n",evencount);
    printf("Odd Count = %d\n",oddcount);
    printf("\n");

    //Reverse array using pointers
    int arr4[]={12,67,-8,19,69};
    int *left=arr4;
    int *right=arr4+4;       //arr4+4 takes it to the last element in the array
    printf("Reverse array using pointers\n");
    while(left<right){
        int temp=*left;
        *left=*right;
        *right=temp;
        left++;
        right--;
    }
    int *pointer=arr4;
    for(int i=0;i<5;i++){
        printf("%d ",*(pointer+i));
    }
    printf("\n \n");
}