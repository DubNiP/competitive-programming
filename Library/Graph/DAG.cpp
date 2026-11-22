vvi build_dag(int sccs, vi& id, vvi& adj) {

    int n = sz(adj);
    vvi comps(sccs);
    for (int u = 0; u < n; u++) comps[id[u]].pb(u);

    vvi dag(sccs);
    vi last_seen(sccs, -1);
    for (int c = 0; c < sccs; c++) {
        for (int u : comps[c]) {
            for (int v : adj[u]) {
                int cv = id[v];
                if (cv != c && last_seen[cv] != c) {
                    last_seen[cv] = c;
                    dag[c].pb(cv);
                }
            }
        }
    }
    return dag;
}
