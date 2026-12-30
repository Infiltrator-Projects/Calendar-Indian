// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/GUIDE.pdf for epochs and sources.

template<class Append> void construct(Append add) {
    for(int g=1800;g<2200;++g){
        I j=civil(g,3,leap(g)?21:22);
        for(int m=1;m<=12;++m) {
            int len=30+(m==1?leap(g):m<=6);
            add(j,g-78,m,len);
            j+=len;
        }
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};

    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*12;
}
