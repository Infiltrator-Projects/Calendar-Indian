// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "civil.hpp"

namespace calendar {
inline constexpr Day low = -97559412, high = 102440587;
constexpr bool valid(Day j) { return j>=low && j<=high; }
// Saka year y begins in March of Gregorian y+78. Every date from
// Vaisakha onwards has the same offset from the following January.
constexpr Day newYear(Day g) { return civil(g,3,22-leap(g)); }
constexpr int offset(Day g,int m) {
    if (m==1) return 0;
    return 30+leap(g)+30*(m-2)+lesser(m-2,5);
}
inline bool readDate(Day j, Date& d) {
    Day g=split(j).year;
    if (j<newYear(g)) --g;
    int n=static_cast<int>(j-newYear(g));
    const int pos=n+1-leap(g);
    const int m=pos<186 ? pos/31+1 : (pos-186)/30+7;
    d={g-78,m,n-offset(g,m)+1,0,false};
    return true;
}
inline bool move(Day j, Day amount, bool years, Day& out) {
    Date d{};
    readDate(j,d);
    Day g=d.year+78;
    if (years) g+=amount; else shift(g,d.month,12,amount);
    const int a=offset(g,d.month);
    out=newYear(g)+a+lesser(d.day,offset(g,d.month+1)-a)-1;
    return true;
}
static_assert(newYear(2024)==civil(2024,3,21));

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
