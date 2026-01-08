#include <stdio.h>

int main (){
	int temperature = 14;

	if (temperature > 30) { 
		printf("It's hot outside\n");
	}else if (temperature >= 15 && temperature <= 30) {
		printf("It's nice weather\n");
	} else {
		printf("It's cold outside\n");
	}
	return 0;
}

	
