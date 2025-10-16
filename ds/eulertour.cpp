const int N = 2e5 + 5;
vector<int> tr[N];
vector<int> in(N);
vector<int> out(N),val(N);
int timer = 1;
void euler_tour(int at, int prev) {
	in[at] = timer++;
	for (int n : tr[at]) {
		if (n != prev) { 
            euler_tour(n, at); 
        }
	}
	out[at] = timer;
}
euler_tour(1,0);
vl v(n+1);
for (int i = 1; i <= n; i++)
{
    v[in[i]]=val[i];
}
sgtree T(n+1);
T.build(1,1,n,v);
change the value of node s to x->T.update(1,1,n,in[s],x);
calculate the sum of values in the subtree of node s->T.query(1,1,n,in[s],out[s]-1);
