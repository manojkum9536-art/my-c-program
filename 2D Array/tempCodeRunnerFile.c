for(int i=0; i<n; i++){
            int j = 0;
            int k = n - 1; 
            while(j<k){
                int temp = arr[i][j];
                arr[i][j] = arr[i][k];
                arr[i][k] = temp;
                j++;
                k--;
            }
        }