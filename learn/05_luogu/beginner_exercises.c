// #include<stdio.h>
// int main()
// {
    // int arr[10];
    // for(int i=0;i<10;i++)
    // {
        // scanf("%d",&arr[i]);
    // }
    // int high ;
    // scanf("%d",&high);
    // int sum=0;
    // for(int i=0;i<10;i++)
    // {
        // if(arr[i]>high)
        // {
            // sum++;
        // }
    // }
    // printf("%d\n",sum);
    // return 0;
// }

// #include<stdio.h>
// int main()
// {
    // int l, m ;
    // scanf("%d %d", &l, &m);
    // int arr[100000];
    // for(int i=0;i<m;i++)
    // {
        // int u, v;
        // scanf("%d %d",&u,&v);
        // for(int j=u;j<=v;j++)
        // {
            // arr[j]=1;
        // }
    // } 
    // int sum=0;
    // for(int i=0;i<=l;i++)
    // {
        // if(arr[i]!=1)
        // {
            // sum++;
        // }
    // }   
    // printf("%d\n",sum);
    // return 0;
// }

// #include<stdio.h>
// long long f[25][25]; 
// int ban[25][25];
// int main()
// {
    // 
    // 
    // int n , m , hx , hy ;
    // scanf("%d %d %d %d", &n, &m, &hx, &hy);
    // int dx[8]={-1,-1,-2,-2,1,1,2,2};
    // int dy[8]={-2,2,-1,1,-2,2,-1,1};
    // ban[hx][hy]=1;
    // for(int i=0;i<8;i++)
    // {
    //    int x=hx+dx[i];
    //    int y=hy+dy[i];
    //    if (x >= 0 && x <= n && y >= 0 && y <= m)
    //    {
        //    ban[x][y]=1;
    //    }
    //    
    //    
    // }
    // f[0][0]=1;
    // for(int i=0;i<=n;i++)
    // {
        // for(int j=0;j<=m;j++)
        // {
            // if(ban[i][j]==1)
            // {
                // f[i][j]=0;
                // continue;
// 
            // }
            // if(i>0)
            // {
            // f[i][j]+=f[i-1][j];
            // }
            // if(j>0)
            // {
            // f[i][j]+=f[i][j-1];
            // }
        // }
    // }
// 
    // printf("%lld\n",f[n][m]);
    // return 0;
// 
// 
// 
// 
// 
// 
// 
// 
//    
// }

#include<stdio.h>
int main()
{
    int arr[52]={
        a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z, 
        a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z
    };
}