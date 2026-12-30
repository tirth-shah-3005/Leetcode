char* kthDistinct(char** arr, int arrSize, int k) {
    int count;
    for (int i = 0; i < arrSize; i++) {
        count = 0;
        for (int j = 0; j < arrSize; j++) {
            if (strcmp(arr[i], arr[j]) == 0) {
                count++;
            }
        }
        if (count == 1) {
            k--;
            if (k == 0) {
                return arr[i];
            }
        }
    }
    return "";
}