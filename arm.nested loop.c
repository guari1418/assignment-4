void main()
{
	int i,j,k,num;
	printf("armstrong number 100 and 999\n");
	for(i=1; i<=9; i++)
	{
		for(j=1; j<=9; j++)
		{
			for(k=1; k<=9; k++){
				num=i*100+j*10+k;
				if((i*i*i+j*j*j+k*k*k)==num)
				{
					printf("\n %d",num);
				}
				
			}
		}
	}
}