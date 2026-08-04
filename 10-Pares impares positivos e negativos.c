#include <stdio.h>
 
int main() {
 
    int val1,val2,val3,val4,val5;
	int par = 0,impar = 0,positivo = 0,negativo = 0;

	scanf("%d %d %d %d %d",&val1,&val2,&val3,&val4,&val5);

	//valor 1
	if(val1 % 2 == 0) { //par
		++par;
		if(val1 > 0) { //positivo
			++positivo;
		} else if(val1 < 0){
			++negativo; //negativo
		}
	} else {
		++impar; //impar
		if(val1 > 0) { //positivo
			++positivo;
		} else if(val1 < 0){
			++negativo; //negativo
		}
	}

	//valor 2
	if(val2 % 2 == 0) { //par
		++par;
		if(val2 > 0) { //positivo
			++positivo;
		} else if(val2 < 0){
			++negativo; //negativo
		}
	} else {
		++impar; //impar
		if(val2 > 0) { //positivo
			++positivo;
		} else if(val2 < 0){
			++negativo; //negativo
		}
	}

	//valor 3
	if(val3 % 2 == 0) { //par
		++par;
		if(val3 > 0) { //positivo
			++positivo;
		} else if(val3 < 0){
			++negativo; //negativo
		}
	} else {
		++impar; //impar
		if(val3 > 0) { //positivo
			++positivo;
		} else if(val3 < 0){
			++negativo; //negativo
		}
	}

	//valor 4
	if(val4 % 2 == 0) { //par
		++par;
		if(val4 > 0) { //positivo
			++positivo;
		} else if(val4 < 0){
			++negativo; //negativo
		}
	} else {
		++impar; //impar
		if(val4 > 0) { //positivo
			++positivo;
		} else if(val4 < 0){
			++negativo; //negativo
		}
	}

    //valor 5
    if(val5 % 2 == 0){ //par
        ++par;
        if(val5 > 0){ //positivo
            ++positivo;
        }else if(val5 < 0){
            ++negativo; //negativo
        }
    }else{
        ++impar; //impar
        if(val5 > 0){ //positivo
            ++positivo;
        }else if(val5 < 0){
            ++negativo; //negativo
        }
    }

	printf("%d valor(es) par(es)\n",par);
	printf("%d valor(es) impar(es)\n",impar);
	printf("%d valor(es) positivo(s)\n",positivo);
	printf("%d valor(es) negativo(s)\n",negativo);
 
    return 0;
}