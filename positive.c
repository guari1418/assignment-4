void main()

{ int i,j,num,n;
printf("enter how many numbers");
	scanf("%d",&n);
for(i=1; i<=n; i++)
{
	printf("Enter number %d",i);
	scanf("%d",&num);
	for(j=1; j<=1; j++)
	{
		if(num>0)
		printf("%d is positive\n",num);
		else if(num<0)
		printf("%d is negative",num);
		else
		printf("%d is zero",num);
	}
  }
}