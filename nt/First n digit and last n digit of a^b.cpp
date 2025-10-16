string last=to_string(binpow(n,k));
while(last.size()<3)last='0'+last;
long double d=k*log10(n)+1;
d-=(floor(d)+1-3);
ll first=pow(10.0,d);
cout<<first<<" ... "<<last<<endl;