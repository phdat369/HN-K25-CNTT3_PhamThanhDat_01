#include <stdio.h>
#include <math.h>
int main(){
	int n;
	int a;
	int array[100];
	int count=0;
	int min;
	printf("--------------MENU-------------");
	printf("\n1.Nhap so luong phan tu va gia tri tung phan tu cho mang ");
	printf("\n2.In ra gia tri cac phan tu trong mang ");
	printf("\n3.In ra cac so nguyen to co trong mang ");
	printf("\n4.Tim gia tri nho nhat trong mang ");
	printf("\n5.Them moi mot phan tu vao vi tri cu the");
	printf("\n6.Xoa phan tu tai mot vi tri cu the");
	printf("\n7.Sap xep mang tang dan theo Selection sort");
	printf("\n8.Kiem tra su ton tai cua phan tu trong mang ");
	printf("\n9.in ra mang sao cho toan bo so le dung truoc,so chan dung sau khong lam thay doi thu tu cac so chan le ban dau");
	printf("\n10.Sap xep mang thu tu nguoc lai");
	printf("\nChon chuc nang :");
	scanf("%d",&n);
	while(n<1 || n>10){
		printf("Loi ,vui long nhap lai : ");
		scanf("%d",&n);
	}
	while(n>1 && n<=10){
		printf("\nVui long chon chuc nang 1 truoc ");
		printf("\nChon chuc nang : ");
		scanf("%d",&n);
	}
	switch(n){
		case 1:
			printf("Nhap so phan tu cua mang : ");
			scanf("%d",&a);
			for(int i=0;i<a;i++){
				printf("array[%d]=",i);
				scanf("%d",&array[i]);
			}	
			printf("\nChon chuc nang :");
	        scanf("%d",&n);
	        while(n<1 || n>10){
		    printf("Loi ,vui long nhap lai : ");
		    scanf("%d",&n);
	}
	break;
		case 2:
			printf("\nCac gia tri trong mang la :");
			for(int i=0;i<a;i++){
				printf(" %d ",array[i]);
			}
			break;
		case 3:
			printf("\nCac so nguyen to trong mang la :");
			for(int i=0;i<a;i++){
				int flag=1;
				for(int j=2;j<=sqrt(array[i]);j++){
					if(array[i]==1){
						flag==0;
					}
					else if(array[i]%j==0){
						flag==0;
					}
				}
				if(flag==1){
					printf(" %d ",array[i]);
				}
			}
			break;
		case 4:
			printf("Gia tri nho nhat trong mang la : ");
			min=array[0];
			for(int q=0;q<a;q++){
				if(array[q]<min){
					min=array[q];
				}
			}
			printf("%d",min);
			break;
		case 5:
			int k;
			printf("Nhap vi tri muon them phan tu :");
			scanf("%d",&k);
			int x;
			printf("Nhap phan tu ma ban muon them :");
			scanf("%",&x);
			for(int i=a-1;i>=k;i--){
				array[i+1]=array[i];
			}
			array[k]=x;
			++n;
			break;
		case 6:
			int c;
			printf("Nhap vi tri phan tu ma ban muon xoa : ");
			scanf("%d",&c);
			for(int i=c;i<n-1;i++){
				array[i]=array[i+1];
			}
			--n;
			break;
		case 7:
			printf("Mang sap xep tang dan la : ");
			for(int i=0;i<a;i++){
				if(array[i]>array[i+1]){
					int temp;
					temp=array[i];
					array[i]=array[i+1];
					array[i+1]=temp;
				}
			}
			for(int i=0;i<a;i++){
				printf(" %d ",array[i]);
			}
	break;
		case 8:
			int h;
			printf("Nhap vao phan tu muon tim kiem : ");
			scanf("%d",&h);
			int low=0;
			int high=a-1;
			for(int i=0;i<a;i++){
				int mid=(low+high)/2;
				if(array[mid]==h){
				printf("Co phan tu trong mang");
				count++;
				break;
				}
				else {
					if(array[mid]<h){
						low=mid+1;
					}
					else{
						high=mid-1;
					}
				}
			}
			if(count==0){
				printf("Phan tu khong co trong mang ");
			}
		break;
}
}


