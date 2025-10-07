class Solution {
public: 

    #define ll long long int

    long long coloredCells(int n) {

        ll res=1;

        if(n==1) return res;

        for(int i=1;i<n;i++)
        {
            ll delta=4+1LL*(i-1)*4;

            res+=delta;

        }

        // queue<pair<int,int>>q;

        // q.push({0,0});

        // map<pair<int,int>,int>mp;

        // int dx[4]={0,-1,0,1};
        // int dy[4]={-1,0,1,0};

        // int t=1;

        // mp[{0,0}]=1;

        // while(!q.empty())
        // {
        //     int sz=q.size();

        //     for(int i=0;i<sz;i++)
        //     {
        //         auto [x,y]=q.front();
        //         res++;
        //         q.pop();

        //         for(int k=0;k<4;k++)
        //         {
        //             int xx=dx[k]+x,yy=dy[k]+y;

        //             if(!mp.count({xx,yy}))
        //             {
        //                 q.push({xx,yy});
        //                 mp[{xx,yy}]++;
        //             }
        //         }

        //     }
        // if(t==n) break;

            
        //     t++;
        // }

        return res;


        
    }
};
