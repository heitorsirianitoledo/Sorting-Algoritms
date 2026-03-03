
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// implementando função para preencher o vetor de forma aleatória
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
	// analisa a quantidade de vezes necessarias para percorrer o vetor
	for(i = 0; i < n-1; i++){
	// percorre o vetor e realiza a comparacao para o elemento de posicao i
		for(j=0; j < n-i-1; j++){
			if(arr[j] > arr[j+1]){
			// realiza a troca dos valores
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
	// percorre o vetor
	for(i=0; i < n-1; i++){
		// assume que o menor elemento esta na posicao atual
	    min_idx = i;
	    // realiza a procura do menor elemento da parte nao ordenada
	    for(j = i+1; j < n; j++){
	    	if(arr[j] < arr[min_idx]){
	    		min_idx = j;
			}
		}
		// realiza as trocas, apos encontrar o menor elemento
		temp = arr[min_idx];
		arr[min_idx] = arr[i];
		arr[i] = temp;
	
	}
}

// implementando função de insertionSort

void insertionSort(int arr[], int n){
	int i, j, key;
	// percorre o vetor a partir da segunda posiçao
	for(i = 1; i < n; i++){
		key = arr[i];
		j = i - 1;
		// move os elementos maiores que a chave para frente
		while(j >= 0 && arr[j] > key){
			arr[j+1] = arr[j];
			j = j - 1;
		}
		
		// coloca a chave na posicao correta
		arr[j+1] = key;
	}
}

//implementando a função swap
void swap(int arr[], int a, int b){
	// armazena temporariamente o valor da posicao a
    int temp = arr[a];
    // ajusta o valor da posicao b na posicao a
    arr[a] = arr[b];
    // ajusta o valor armazenado para a posicao b
    arr[b] = temp;
}

// implementando função de particionamento
int partition(int arr[], int low, int high){
	// pivo escolhido como ultimo elemento
	int pivot = arr[high];
	// indice do menor elemento
	int i = (low - 1);
	// percorre o vetor de inicio ate o pivo
	for(int j = low; j < high; j++){
		if(arr[j] < pivot){
			i++;
			// troca o elemento atual com o de posicao i
			swap(arr,i,j);
		}
	}
	// coloca o pivo na posicao correta
	swap(arr,i + 1,high);
	return (i+1);
}

//implementando a função de quickSort
void quickSort(int arr[], int low, int high){
	// verifica se a elementos para ordenar
	if(low < high){
		int pi = partition(arr,low,high);
		// ordena a parte esquerda do pivo
		quickSort(arr,low,pi - 1);
		// ordena a parte direita do pivo
		quickSort(arr, pi + 1, high);
	}
}

// implementando função merge, para mesclar duas subarrays
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;
    int L[n1], R[n2];
    // copia os elementos para os subarrays L[] e R[]
    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];
    int i = 0, j = 0, k = l;
    // realiza a mescla dos dois subarrays ordenados de volta em arr[]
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
    // copia os elementos restantes de L[], caso exista
     while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
    // copia os elementos restantes de R[], caso exista
     while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}
    
// implementando a função mergeSort
void mergeSort(int arr[], int l, int r){
	// verifica se existe mais de um elemento para dividir
	if(l < r){
		// calcula o meio do vetor
		int m = l + (r - l) / 2;
		// divide e ordena a parte da esquerda
		mergeSort(arr,l,m);
		// divide e ordena a parte da direita
		mergeSort(arr,m + 1,r);
		// junta as duas metades ja ordenadas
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
    
    // declaracao do vetor de base e do vetor de copia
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
    // realiza o menu interativo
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
    	
    	// declara as variaveis para medir o tempo de execucao
    	clock_t inicio,fim;
    	double tempo;
    	
    	switch(opcao){
    		
    		case 1:
    			// copia o vetor original
    			copyArray(vetorBase,vetorCopia,tamanho);
    			printf("\nVetor antes da ordenacao:\n");
                printArray(vetorCopia, tamanho);
                // inicio da contagem
    			inicio = clock();
    			bubbleSort(vetorCopia,tamanho);
    			// fim da contagem
    			fim = clock();
    			printf("Vetor depois da ordenacao:\n");
                printArray(vetorCopia, tamanho);
                // calcula o tempo em segundos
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

