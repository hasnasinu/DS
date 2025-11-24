#include<stdio.h>
#include<ctype.h>
char universal_set[26]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
char set1[26],set2[26];
int bitvect1[26],bitvect2[26],result[26];
void initializeset()
{
	for(int i=0;i<26;i++)
	{
		bitvect1[i]=0;
		bitvect2[i]=0;
		result[i]=0;
	}
}
void bitvector(char ary)
{
	for(int i=0;i<num1;i++)
	{
		for(int j=0;i<26;i++)
		{
			char c=tolower(arry[i]);
			if(c==universalset[j])
				bit[j]==1;
		}
	}

}

void setunion(int bit1[26],int bit2[26])
{
	for(int i=0;i<26;i++)
	{
		result[i]=bit1[i]|bit2[26];
	}
}
void setintersection(int bit1[26],int bit2[26])
{
	for(int i=0;i<26;i++)
	{
		result[i]=bit1[i]&bit2[26];
	}
}
void setcompliment(int bit[26])
{
	for(int i=0;i<26;i++)
	{
		if(bit[i]==0)
			result[i]=1;
		else
			result[i]=0;
			
	}
}
void setdifference(int bit1[26],int bit2[26])
{
	setcompliment(bit2);
	setintersection(bit1,result);
}
int main()
{

    while (1) {
        printf("1. Union\n");
        printf("2. Intersection\n");
        printf("3. Difference (A - B)\n");
        printf("4. Complement of A\n");
        printf("5. Complement of B\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                setunion(bitvect1, bitvect2);
                printf("A ∪ B = ");
                printset(result);
                break;

            case 2:
                setintersection(bitvect1, bitvect2);
                printf("A ∩ B = ");
                printset(result);
                break;

            case 3:
                setdifference(bitvect1, bitvect2);
                printf("A - B = ");
                printset(result);
                break;

            case 4:
                setcompliment(bitvect1);
                printf("A' = ");
                printset(result);
                break;

            case 5:
                setcompliment(bitvect2);
                printf("B' = ");
                printset(result);
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

	                  
	int num1,num2;
	initializeset();
	printf("enter the number of elements in set1:");
	scanf("%d",&num1);
	printf("enter the set1 elements:");
	for(int i=0;i<num1;i++)
	{
		scanf("%c",&set1[i]);
	}
	printf("enter the number of elements in set2:");
	scanf("%d",&num2);
	printf("enter the set2 elements:");
	for(int i=0;i<num2;i++)
	{
		scanf("%c",&set2[i]);
	}
return 0;
}
	
