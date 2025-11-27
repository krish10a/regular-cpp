    #include <stdio.h>

    void selSort(int n, int arr[]){
        for(int i=0;i<n;i++){
            int min=arr[i];
            for(int j=i;j<n;j++){
                if(arr[j]<min){
                    min=arr[j];
                }
            }
            arr[i]=min;
        }

        for(int i=0;i<n;i++){
            printf("%d",arr[i]);
        }
    }

    int main() {
        int n;
        scanf("%d",&n);
        
        int arr[n];
        for(int i=0;i<n;i++){
            scanf("%d",&arr[i]);
        }

        selSort(n,arr);

        return 0;
    }