#include <stdio.h>

void cube(int(*p)[10],int n);


void cube(int(*p)[10],int n){
    int i,j;

printf("\n cubes of all element\n");

for(i=0; i<n; i++ ){
    for(j=0;j<n;j++){

        printf("%d ",p[i][j] *p[i][j] * p[i][j]);
    }

    printf("\n");
}

}

int main(){



    int a[10][10],n,i,j;

    printf("Enter array size\n");
    scanf("%d",&n);

    printf("Enter array element \n");

    for(i=0; i<n;i++){

        for(j=0;j<n;j++){

printf("a[%d][%d]=",i,j);\
scanf("%d",&a[i][j]);

        }
    }


cube(a,n);

    return 0;
}


