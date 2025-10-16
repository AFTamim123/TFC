void akam(){
    ll prf[n+1],suf[n+1];suf[n]=1;prf[n]=1;
    prf[0]=(v[0].S+1)%(mod-1);
    suf[n-1]=(v[n-1].S+1)%(mod-1);
    j=n-2;
    for(i=1;i<n;i++){
        prf[i]=((v[i].S+1)*prf[i-1])%(mod-1);
        suf[j]=((v[j].S+1)*suf[j+1])%(mod-1);
        j--;
    }
    ans=1;
    for(i=0;i<n;i++){
        x=((v[i].S+1)*v[i].S)/2;
        x%=(mod-1);
        if(i==0)y=suf[i+1]%(mod-1);
        else if(i==n-1)y=prf[i-1]%(mod-1);
        else y=(prf[i-1]*suf[i+1])%(mod-1);
        x=(x*y)%(mod-1);
        y=big(v[i].F,x,mod);
        ans=(ans*y)%mod;
    }
    cout<<ans<<endl;
}
