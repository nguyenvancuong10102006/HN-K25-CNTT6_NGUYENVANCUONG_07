#include <stdio.h>
#include <stdlib.h>
int main() {
	int arr[100];
	int n = 0;
	int choice;
	char confirm = 'Y';
	int sorted = 0;
	
	while(confirm == 'Y' || confirm == 'y'){
		system("cls");
		printf("\n========================MENU========================\n");
		printf("1. nhap so luong phan tu va gia tri tung phan tu\n");
		printf("2. in gia tri cac phan tu\n");
		printf("3. tinh tong binh phuong cac phuong trinh\n");
		printf("4. in gia tri nho nhat cho mang\n");
		printf("5. them phan tu moi vao dau mang\n");
		printf("6. xoa phan tu\n");
		printf("7. xap sep mang theo thu tu giam dan\n"); 
		printf("8. kiem tra su ton tai cua phan tu trong mang\n");
		printf("9. in ra phan tu xuat hien mot lan trong mang\n"); 
		printf("10. cap nhat tat ca so am trong mang thanh so duong\n"); 
		printf("11. thoat.\n");
		printf("1. ==================================================\n");
		printf("moi ban nhap lua chon: \n");
		scanf("%d", &choice);
	
		switch(choice){
			case 1:{
				printf("nhap so phan tu n: ");
				scanf("%d",&n); 
				if(n <= 0 || n > 100){
					printf("so phan tu khong hop le! \n"); 
					n = 0;
					break; 
				} 
				for(int i = 0; i < n; i++){
					printf("arr[%d] = ", i);
					scanf("%d", &arr[i]); 
				} 
				sorted = 0;
				break;
			}
			case 2:{
				if(n == 0){
					printf("mang rong\n");
				} 
			    printf("mang hien tai: ");
			    scanf("%d",&n); 
				for(int i = 0; i < n; i++){
					printf("arr[%d] = %d\n", i, arr[i]);
				}   
				break;
			}
			case 3:
				if(n == 0){
					printf("mang rong");
					break; 
				}
				int sum = 0;
				for(int i = 0; i < n; i++){
					sum += arr[i]; 
				} 
				printf("tong = %d, tong binh phuong = %.2f \n",sum, (float)sum /n);
				break; 
			case 4:
			case 5:
			case 6:	{
				if(n == 0){
					printf("mang rong"); 
				    break;	
			    }
			
			int index;
			printf("vi tri can xoa: ");
			scanf("%d", &index);
			if(index < 0 || index >= n){
				printf("chi so khong hop le!!! \n");
				break; 
			} 
			for(int i = index; i < n - 1;i++){
				arr[i] = arr[i + 1]; 
			} 
			n--;
			printf("da xoa phan tu tai chi so %d \n",index);
			break;
			}	
			case 7:{
				if(n == 0){
					printf("mang rong");
					break; 
				} 
				char type;
				printf("Insertion Sort (increase)\n");
				printf("moi chon kieu sap xep: ");
				scanf(" %c", &type);
			
						for(int i = 1;i < n;i++){
							int key = arr[i];
							int j = i - 1;
							while(j >= 0 && arr[j] > key){
								arr[j + 1] = arr[j];
								j--;
							}
							arr[j + 1] = key;
						}
						printf("mang da duoc sap xep ( insertion sort ) \n");
						sorted = 1;
						break;
				
					defailt:
						printf("lua chon khong hop le");
						
				} 
				printf("mang sau sap xep: \n");
				    for(int i = 0; i < n;i++){
				    printf("arr[%d] = %d\n",i,arr[i]);
					}
					printf("\n");
				break;	
			case 8:
			case 9: 
			case 10:	
			case 11:
			default:{
				printf("lua chon khong hop le\n");
				break;
			}	
		}
		printf("ban co muon nhap tiep khong (Y/N)?: ");
		getchar();
		scanf("%c",&confirm);
	}
	printf("\ncam on ban da su dung menu nay!\n"); 
	return 0; 
}		
		
