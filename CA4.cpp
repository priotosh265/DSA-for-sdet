#include<iostream>
using namespace std;

void printArray(int arr[], int n)
{
	for(int i=0; i<n; i++){
		cout << arr[i] << " ";
    }
}

void hashing(int table[], int tsize, int arr[], int N)
{
    int i;
    for(i=0; i<N; i++){
        table[arr[i]%tsize]++;
        int hv = arr[i] % tsize;
        if (table[hv] == -1)
        {
            table[hv] = arr[i];
        }
        else
        {
            for (int i = 0; i < tsize; i++)
            {
                if (table[t]==-1)
                {
                    table[t] = arr[i];
                }
                else
                {
                    for (int j = 0; j < tsize; j++) {
				    int t = (hv + j * j) % tsize;
				    if (table[t] == -1) {
					table[t] = arr[i];
					break;
				}
                }
            }
            
        }
        
    }
    printArray(table, N);
}

int main(){
    int arr[] = { 60, 70, 79, 805, 82, 77, 101 };
int N = 7;

	int L = 7;
	int hash_table[7];

	for (int i = 0; i < L; i++) {
		hash_table[i] = -1;
	}

	hashing(hash_table, L, arr, N);
	return 0;
}