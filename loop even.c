void main() {
    int start, end, i;
    printf("Enter start number: ");
    scanf("%d", &start);
    printf("Enter end number: ");
    scanf("%d", &end);
    printf("\nEven numbers from %d to %d:\n", start, end);
    for(i = start; i <= end; i++) {
        if(i % 2 == 0)
            printf("%d ", i);
    }
    printf("\n odd numbers from %d to %d:\n", start, end);
    for(i = start; i <= end; i++) {
        if(i % 2 != 0)
            printf("%d ", i);
    }
}

