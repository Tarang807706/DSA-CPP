#include <bits/stdc++.h>
using namespace std;
int main()./file

{
    int n;
    cin>>n;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=n;j++)
        {
        cout<<" *"<<endl;
    }
    cout<<endl;
}
    return 0;
}

///////////////////////////////////////

#include <bits/stdc++.h>
using namespace std;
int main()./file

{
    int n;
    cin>>n;
    for(int i=n;i<=1;i--)
    {
        for(int j=0;j<=i;j++)
        {
        cout<<" *"<<endl;
    }
    cout<<endl;
}
    return 0;
}


//////////////////////////////////


#include <bits/stdc++.h>
using namespace std;
int main()./file

{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=i;j++)
        {
        cout<<" *"<<endl;
    }
    cout<<endl;
}
    return 0;
}


///////////////////////////////////


#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
      for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=n-1;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    
    return 0;
}

///////////////////////tringle left asigned///////////////////////



#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
      for(int i=1;i<=n;i++)
    {
        for(int s=1;s<=n-i;s++)
        {
            cout<<"  ";
        }
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=n-1;i>=1;i--)
    {
         for(int s=1;s<=n-i;s++)
        {
            cout<<"  ";
        }
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    
    return 0;
}




////////////////////////////////////diamond///////////////



#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
      for(int i=1;i<=n;i++)
    {
        for(int s=1;s<=n-i;s++)
        {
            cout<<" ";
        }
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=n-1;i>=1;i--)
    {
         for(int s=1;s<=n-i;s++)
        {
            cout<<" ";
        }
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    
    return 0;
}

/////////////////////////


#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
      for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=n-1;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
        cout<<"* ";
        }
        cout<<endl;
    }
    
    return 0;
}