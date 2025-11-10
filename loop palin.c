void main()
{
int n, i,num,rem,rev,temp;
printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Palindrome numbers from 1 to %d are:\n", n);

    for (i=1; i<=n; i++) {  
        num = i;
        temp = num;
        rev = 0;
        while (num>0) {
            rem = num % 10;         
            rev = rev * 10 + rem;   
            num = num / 10;         
        }
        if (temp == rev)
            printf("%d ", i);
    }
}
