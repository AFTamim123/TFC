struct Trie {
  struct node {
    node* nxt[26]; int pref_cnt=0,end_cnt=0;
    node() { for (int i=0;i<26;i++) nxt[i]=NULL; }
  }*root;
  Trie() { root=new node(); }
  void insert(string &s) {
    node* cur=root;
    for (char c:s) {
      int ch=c-'a';
      if (!cur->nxt[ch]) cur->nxt[ch]=new node();
      cur=cur->nxt[ch]; cur->pref_cnt++;
    }
    cur->end_cnt++;
  }
  int equal_to(string &s) {
    node* cur=root;
    for (char c:s) {
      int ch=c-'a';
      if (!cur->nxt[ch]) return 0;
      cur=cur->nxt[ch];
    }
    return cur->end_cnt;
  }
  int starts_with(string &s) {
    node* cur=root;
    for (char c:s) {
      int ch=c-'a';
      if (!cur->nxt[ch]) return 0;
      cur=cur->nxt[ch];
    }
    return cur->pref_cnt;
  }
  void erase(string &s) {
    node* cur=root;
    for (char c:s) {
      int ch=c-'a';
      if (!cur->nxt[ch]) return;
      cur=cur->nxt[ch]; cur->pref_cnt--;
    }
    cur->end_cnt--;
  }
  void del(node* cur) {
    for (int i=0;i<26;i++) if (cur->nxt[i]) del(cur->nxt[i]);
    delete cur;
  }
  ~Trie() { del(root); }
};
// usage: Trie tr;
