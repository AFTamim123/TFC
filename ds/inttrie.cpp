struct Trie {
  const int B = 64;
  struct node {
    node *nxt[2]; int sz;
    node() { nxt[0] = nxt[1] = NULL; sz = 0; }
  } *root;
  Trie() { root = new node(); }
  void insert(int val) {
    node *cur = root; cur->sz++;
    for (int i = B - 1; i >= 0; i--) {
      int b = val >> i & 1;
      if (!cur->nxt[b]) cur->nxt[b] = new node();
      cur = cur->nxt[b]; cur->sz++;
    }
  }
  int query(int x, int k) {
    node *cur = root; int ans = 0;
    for (int i = B - 1; i >= 0 && cur; i--) {
      int b1 = x >> i & 1, b2 = k >> i & 1;
      if (b2) {
        if (cur->nxt[b1]) ans += cur->nxt[b1]->sz;
        cur = cur->nxt[!b1];
      } else cur = cur->nxt[b1];
    }
    return ans;
  }
  void erase(int x) {
    node *cur = root; cur->sz--;
    for (int i = B - 1; i >= 0; i--) {
      int b = x >> i & 1;
      if (!cur->nxt[b]) return;
      cur = cur->nxt[b]; cur->sz--;
    }
  }
  int get_max(int x) {
    node *cur = root; int ans = 0;
    for (int i = B - 1; i >= 0; i--) {
      int k = x >> i & 1;
      if (cur->nxt[!k] && cur->nxt[!k]->sz) cur = cur->nxt[!k], ans = ans << 1 | 1;
      else if (cur->nxt[k] && cur->nxt[k]->sz) cur = cur->nxt[k], ans <<= 1;
      else break;
    }
    return ans;
  }
  int get_min(int x) {
    node *cur = root; int ans = 0;
    for (int i = B - 1; i >= 0; i--) {
      int k = x >> i & 1;
      if (cur->nxt[k] && cur->nxt[k]->sz) cur = cur->nxt[k], ans <<= 1;
      else if (cur->nxt[!k] && cur->nxt[!k]->sz) cur = cur->nxt[!k], ans = ans << 1 | 1;
      else break;
    }
    return ans;
  }
  void del(node *cur) {
    for (int i = 0; i < 2; i++) if (cur->nxt[i]) del(cur->nxt[i]);
    delete cur;
  }
};
init->Trie t;t.insert(5);
