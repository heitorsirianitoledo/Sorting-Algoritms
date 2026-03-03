#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// implementando função para preencher o vetor
void preencherVetor(int *vetor, int tamanho) {
    int i;
    for(i = 0; i < tamanho; i++) {
        vetor[i] = rand() % 10000;
    }
}

// implementando a função para preencher o vetor decrescente
void preencherVetorDecrescente(int *vetor, int tamanho) {
    int i;
    for(i=0;i<tamanho;i++){
    	vetor[i] = tamanho - 1 - i;
	}
   
}



// implementando a função do bubble sort
void bubbleSort (int arr[], int n){
	int i,j,temp;
	for(i = 0; i < n-1; i++){
		for(j=0; j < n-i-1; j++){
			if(arr[j] > arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
}

// implementando a função do selectionSort
void selectionSort(int arr[], int n){
	int i,j,min_idx,temp;
	for(i=0; i < n-1; i++){
	    min_idx = i;
	    for(j = i+1; j < n; j++){
	    	if(arr[j] < arr[min_idx]){
	    		min_idx = j;
			}
		}
		temp = arr[min_idx];
		arr[min_idx] = arr[i];
		arr[i] = temp;
	
	}
}

// implementando função de insertionSort

void insertionSort(int arr[], int n){
	int i, j, key;
	for(i = 1; i < n; i++){
		key = arr[i];
		j = i - 1;
		while(j >= 0 && arr[j] > key){
			arr[j+1] = arr[j];
			j = j - 1;
		}
		
		arr[j+1] = key;
	}
}

//implementando a função swap
void swap(int arr[], int a, int b){
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}

// implementando função de particionamento
int partition(int arr[], int low, int high){
	int pivot = arr[high];
	int i = (low - 1);
	for(int j = low; j < high; j++){
		if(arr[j] < pivot){
			i++;
			swap(arr,i,j);
		}
	}
	swap(arr,i + 1,high);
	return (i+1);
}

//implementando a função de quickSort
void quickSort(int arr[], int low, int high){
	if(low < high){
		int pi = partition(arr,low,high);
		quickSort(arr,low,pi - 1);
		quickSort(arr, pi + 1, high);
	}
}

// implementando função merge, para mesclar duas subarrays
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;
    int L[n1], R[n2];
    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];
    int i = 0, j = 0, k = l;
     while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }
     while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
     while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}
    
// implementando a função mergeSort
void mergeSort(int arr[], int l, int r){
	if(l < r){
		int m = l + (r - l) / 2;
		mergeSort(arr,l,m);
		mergeSort(arr,m + 1,r);
		merge(arr,l,m,r);
	}
}

// função para imprimir a array;
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// função para copiar e guardar a array

void copyArray(int origem[], int destino[], int tamanho) {
    int i;
    for(i = 0; i < tamanho; i++) {
        destino[i] = origem[i];
    }
}

int main(){
	srand(time(NULL));
	
    int opcao;
    int tamanho;
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);
    
    int vetorBase[tamanho];
    int vetorCopia[tamanho];
    
    printf("Escolha entre vetor aleatorio ou vetor decrescente: \n");
    printf("1 - Vetor Aleatorio \n");
    printf("2- Vetor Decrescente \n");
    printf("Escolha: ");
    scanf("%d", &opcao);
    
    if(opcao == 1){
    preencherVetor(vetorBase,tamanho);
    }else{
    preencherVetorDecrescente(vetorBase,tamanho);
}
    
    do{
    	printf("------ Menu Interativo --------\n");
    	printf("1- Bubble Sort\n");
    	printf("2- Selection Sort\n");
    	printf("3- Insertion Sort\n");
    	printf("4- Quick Sort\n");
    	printf("5- Merge Sort\n");
    	printf("0- Sair\n");
    	printf("Escolha uma opcao: ");
    	scanf("%d", &opcao);
    	
    	clock_t inicio,fim;
    	double tempo;
    	
    	switch(opcao){
    		
    		case 1:
    			copyArray(vetorBase,vetorCopia,tamanho);
    			printf("\nVetor antes da ordenacao:\n");
                printArray(vetorCopia, tamanho);
    			inicio = clock();
    			bubbleSort(vetorCopia,tamanho);
    			fim = clock();
    			printf("Vetor depois da ordenacao:\n");
                printArray(vetorCopia, tamanho);
    			tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    			printf("Bubble Sort, tempo de execucao %f segundos\n", tempo);
                break;
                
    	case 2:
    	    copyArray(vetorBase,vetorCopia,tamanho);
    	    printf("\nVetor antes da ordenacao:\n");
            printArray(vetorCopia, tamanho);
    		inicio = clock();
    		selectionSort(vetorCopia,tamanho);
    		fim = clock();
    		printf("Vetor depois da ordenacao:\n");
            printArray(vetorCopia, tamanho);
    		tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    		printf("Selection Sort, tempo de execucao %f segundos\n", tempo);
            break;
            
	case 3:
		copyArray(vetorBase,vetorCopia,tamanho);
		printf("\nVetor antes da ordenacao:\n");
        printArray(vetorCopia, tamanho);
    	inicio = clock();
    	insertionSort(vetorCopia,tamanho);
    	fim = clock();
    	printf("Vetor depois da ordenacao:\n");
        printArray(vetorCopia, tamanho);
    	tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    	printf("Insertion Sort, tempo de execucao %f segundos\n", tempo);
        break;
        
    case 4:
        copyArray(vetorBase,vetorCopia,tamanho);
        printf("\nVetor antes da ordenacao:\n");
        printArray(vetorCopia, tamanho);
    	inicio = clock();
    	quickSort(vetorCopia,0,tamanho - 1);
    	fim = clock();
    	printf("Vetor depois da ordenacao:\n");
        printArray(vetorCopia, tamanho);
    	tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    	printf("Quick Sort, tempo de execucao %f segundos\n", tempo);
        break; 
        
    case 5:
    	copyArray(vetorBase,vetorCopia,tamanho);
    	printf("\nVetor antes da ordenacao:\n");
        printArray(vetorCopia, tamanho);
    	inicio = clock();
    	mergeSort(vetorCopia,0,tamanho - 1);
    	fim = clock();
    	printf("Vetor depois da ordenacao:\n");
        printArray(vetorCopia, tamanho);
    	tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    	printf("Merge Sort, tempo de execucao %f segundos\n", tempo);  
        break; 
		   
    case 0:
    	printf("Saindo \n");
    	break;
    	
    default:
    	printf("Opcao Invalida \n");
}
} while (opcao != 0);

    return 0;
}
