#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    int x=0,y=0;
    for(int i=0;i<t;i++)
    {
        int n,a,b;
        scanf("%d %d %d",&n,&a,&b);
        char arr[n];
        int countx =0,county=0;
        scanf("%s",arr);
        for(int i=0;i<n;i++)
        {
            if(arr[i]== 'N')
            {
                y += 1;
                county++;
            }
            if(arr[i] == 'S')
            {
                y -= 1;
                county--;
            }
           if(arr[i] == 'E')
            {
                x += 1;
                countx++;
            }
           if(arr[i] == 'W')
            {
                x -= 1;
                countx--;
            }

        }
          while(1)
            {
                if( x==0 || y==0)
             {
                 printf("NO\n");
                 break;
             }
                if((x == a || y == b) && (x>a || y>b))
                {
                    printf("YES\n");
                    x = 0;
                    y = 0;
                    break;
                }
             else if(x < a || y < b)
             {
                 x +=x;
                 y +=y;
             }

             else
             {
                 printf("NO\n");
                 x=0;
                 y=0;
                 break;
             }

            }


    }
    return 0;

}
