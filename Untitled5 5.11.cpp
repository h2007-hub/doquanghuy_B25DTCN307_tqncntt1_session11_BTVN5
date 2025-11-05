#include <stdio.h>

int main() { 
    char a [5][20] = {"qua chuoi", "qua tao", "qua oi", "qua dua", "qua chanh"}; 
	int n = 5; 
	char x[20] 
	int i; 
	int found = 0 
	
	printf("nhap chuoi can tim: "); 
	scantf("%s", x); 
	
	for (i = 0; i < n; i++) { 
	if (strcmp(a[i], x) ==0) {
		found = 1; 
		break;  
	}
	}
	if (found ==1) { 
	printf("tim thay '%s' tai vi tri index: %d\n", x, i); 
	else {
		printf("khong tim thay chuoi.\n");  
	} 
	} 
	return 0; 
} 
