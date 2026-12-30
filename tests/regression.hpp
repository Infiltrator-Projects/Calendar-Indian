// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 1804, 8, 20, 0, false},
        {2408762, true, 1804, 8, 21, 0, false},
        {2440588, true, 1891, 10, 11, 0, false},
        {2451545, true, 1921, 10, 11, 0, false},
        {2460311, true, 1945, 10, 11, 0, false},
        {2518000, true, 2103, 9, 21, 0, false},
        {2518001, true, 2103, 9, 22, 0, false},
        {260090, true, -4079, 10, 11, 0, false},
        {594571, true, -3163, 7, 20, 0, false},
        {1244983, true, -1382, 4, 27, 0, false},
        {1721269, true, -78, 5, 6, 0, false},
        {2073154, true, 885, 10, 11, 0, false},
        {2337169, true, 1608, 8, 15, 0, false},
        {2415084, true, 1821, 12, 14, 0, false},
        {2416293, true, 1825, 4, 6, 0, false},
        {2417556, true, 1828, 9, 20, 0, false},
        {2418189, true, 1830, 6, 13, 0, false},
        {2419449, true, 1833, 11, 27, 0, false},
        {2420712, true, 1837, 5, 11, 0, false},
        {2421975, true, 1840, 10, 26, 0, false},
        {2422608, true, 1842, 7, 18, 0, false},
        {2423871, true, 1846, 1, 6, 0, false},
        {2425131, true, 1849, 6, 16, 0, false},
        {2426391, true, 1852, 11, 29, 0, false},
        {2427021, true, 1854, 8, 18, 0, false},
        {2428278, true, 1858, 1, 30, 0, false},
        {2429541, true, 1861, 7, 12, 0, false},
        {2430801, true, 1864, 12, 26, 0, false},
        {2431431, true, 1866, 9, 15, 0, false},
        {2432694, true, 1870, 3, 1, 0, false},
        {2433957, true, 1873, 8, 15, 0, false},
        {2435220, true, 1877, 2, 2, 0, false},
        {2435853, true, 1878, 10, 24, 0, false},
        {2437116, true, 1882, 4, 9, 0, false},
        {2438373, true, 1885, 9, 18, 0, false},
        {2439636, true, 1889, 3, 4, 0, false},
        {2440896, true, 1892, 8, 14, 0, false},
        {2441526, true, 1894, 5, 5, 0, false},
        {2442789, true, 1897, 10, 21, 0, false},
        {2444049, true, 1901, 4, 3, 0, false},
        {2445309, true, 1904, 9, 14, 0, false},
        {2445939, true, 1906, 6, 4, 0, false},
        {2447202, true, 1909, 11, 21, 0, false},
        {2448465, true, 1913, 5, 5, 0, false},
        {2449725, true, 1916, 10, 17, 0, false},
        {2450349, true, 1918, 6, 31, 0, false},
        {2451323, true, 1921, 3, 3, 0, false},
        {2451744, true, 1922, 4, 27, 0, false},
        {2452165, true, 1923, 6, 21, 0, false},
        {2452578, true, 1924, 8, 8, 0, false},
        {2453838, true, 1928, 1, 22, 0, false},
        {2455101, true, 1931, 7, 4, 0, false},
        {2456361, true, 1934, 12, 18, 0, false},
        {2456994, true, 1936, 9, 11, 0, false},
        {2458257, true, 1940, 2, 28, 0, false},
        {2459517, true, 1943, 8, 7, 0, false},
        {2460780, true, 1947, 1, 24, 0, false},
        {2461410, true, 1948, 10, 14, 0, false},
        {2462670, true, 1952, 3, 27, 0, false},
        {2463933, true, 1955, 9, 10, 0, false},
        {2465193, true, 1959, 2, 24, 0, false},
        {2466456, true, 1962, 8, 6, 0, false},
        {2467083, true, 1964, 4, 26, 0, false},
        {2468343, true, 1967, 10, 7, 0, false},
        {2469603, true, 1971, 3, 20, 0, false},
        {2470863, true, 1974, 8, 30, 0, false},
        {2471496, true, 1976, 5, 25, 0, false},
        {2472759, true, 1979, 11, 10, 0, false},
        {2474007, true, 1983, 4, 10, 0, false},
        {2475267, true, 1986, 9, 21, 0, false},
        {2475900, true, 1988, 6, 15, 0, false},
        {2477160, true, 1991, 11, 28, 0, false},
        {2478423, true, 1995, 5, 12, 0, false},
        {2479686, true, 1998, 10, 27, 0, false},
        {2480313, true, 2000, 7, 14, 0, false},
        {2481576, true, 2004, 1, 1, 0, false},
        {2482839, true, 2007, 6, 14, 0, false},
        {2484102, true, 2010, 11, 30, 0, false},
        {2484732, true, 2012, 8, 20, 0, false},
        {2485992, true, 2016, 2, 4, 0, false},
        {2487255, true, 2019, 7, 16, 0, false},
        {2494723, true, 2039, 12, 30, 0, false},
        {2742006, true, 2717, 1, 14, 0, false},
        {3236475, true, 4070, 11, 4, 0, false},
        {3949153, true, 6022, 2, 4, 0, false},
        {4678466, true, 8018, 11, 17, 0, false},
        {5373481, true, 9921, 10, 7, 0, false},
        {INT64_MIN, false, 12345, 12, 23, 4, true},
        {INT64_MAX, false, 12345, 12, 23, 4, true},
        {-97559413, false, 12345, 12, 23, 4, true},
        {102440588, false, 12345, 12, 23, 4, true},
        {0, true, -4791, 9, 3, 0, false},
        {2415080, true, 1821, 12, 10, 0, false},
        {2451604, true, 1921, 12, 10, 0, false},
        {2460676, true, 1946, 10, 10, 0, false},
        {2460390, true, 1945, 12, 30, 0, false},
        {2460391, true, 1946, 1, 1, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408742},
        {2408761, 1, -25, true, 2408001},
        {2408761, 1, -1, true, 2408731},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408791},
        {2408761, 1, 25, true, 2409522},
        {2408761, 2, -25, true, 2399630},
        {2408761, 2, -1, true, 2408396},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409126},
        {2408761, 2, 25, true, 2417891},
        {2408762, 0, 0, true, 2408742},
        {2408762, 1, -25, true, 2408002},
        {2408762, 1, -1, true, 2408732},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409523},
        {2408762, 2, -25, true, 2399631},
        {2408762, 2, -1, true, 2408397},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409127},
        {2408762, 2, 25, true, 2417892},
        {2440588, 0, 0, true, 2440578},
        {2440588, 1, -25, true, 2439827},
        {2440588, 1, -1, true, 2440558},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440618},
        {2440588, 1, 25, true, 2441348},
        {2440588, 2, -25, true, 2431457},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449719},
        {2451545, 0, 0, true, 2451535},
        {2451545, 1, -25, true, 2450785},
        {2451545, 1, -1, true, 2451515},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451575},
        {2451545, 1, 25, true, 2452306},
        {2451545, 2, -25, true, 2442414},
        {2451545, 2, -1, true, 2451180},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451911},
        {2451545, 2, 25, true, 2460677},
        {2460311, 0, 0, true, 2460301},
        {2460311, 1, -25, true, 2459551},
        {2460311, 1, -1, true, 2460281},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460341},
        {2460311, 1, 25, true, 2461072},
        {2460311, 2, -25, true, 2451180},
        {2460311, 2, -1, true, 2459946},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460677},
        {2460311, 2, 25, true, 2469443},
        {2518000, 0, 0, true, 2517980},
        {2518000, 1, -25, true, 2517239},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518030},
        {2518000, 1, 25, true, 2518760},
        {2518000, 2, -25, true, 2508869},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518365},
        {2518000, 2, 25, true, 2527130},
        {2518001, 0, 0, true, 2517980},
        {2518001, 1, -25, true, 2517240},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518031},
        {2518001, 1, 25, true, 2518761},
        {2518001, 2, -25, true, 2508870},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518366},
        {2518001, 2, 25, true, 2527131},
        {2460311, 1, -1, true, 2460281},
        {2460345, 0, 0, true, 2460331},
        {2460379, 2, 1, true, 2460745},
        {2460430, 1, 1, true, 2460461},
        {2460464, 2, 1, true, 2460829},
        {2460515, 1, 1, true, 2460546},
        {2460549, 2, -1, true, 2460183},
        {2460600, 1, -1, true, 2460569},
        {2460634, 2, -1, true, 2460268},
        {2460685, 1, -1, true, 2460655},
        {2460719, 0, 0, true, 2460697},
        {2460753, 2, 1, true, 2461118},
        {2460804, 0, 0, true, 2460787},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460920},
        {2460923, 2, -1, true, 2460558},
        {2460974, 1, 1, true, 2461004},
        {2461008, 2, -1, true, 2460643},
        {2461059, 1, -1, true, 2461029},
        {2461093, 0, 0, true, 2461092},
        {2461144, 1, -1, true, 2461114},
        {2461178, 0, 0, true, 2461152},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461294},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461403},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461488},
        {2461552, 0, 0, true, 2461548},
        {2461586, 2, 1, true, 2461952},
        {2461637, 0, 0, true, 2461610},
        {2461671, 2, 1, true, 2462037},
        {2461722, 1, 1, true, 2461752},
        {2461756, 2, 1, true, 2462122},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en", 2460311, 5, "Monday, 11 Pausa 1945"},
        {"en_AU", 0, 5, "Monday, 3 Agrahayana -4791"},
        {"en_AU", 2415080, 5, "Thursday, 10 Phalguna 1821"},
        {"en_AU", 2451604, 5, "Tuesday, 10 Phalguna 1921"},
        {"en_AU", 2460676, 5, "Tuesday, 10 Pausa 1946"},
        {"en_AU", 2460390, 5, "Wednesday, 30 Phalguna 1945"},
        {"en_AU", 2460391, 5, "Thursday, 1 Chaitra 1946"},
        {"hi", 2460375, 5, "मंगलवार, 15 फाल्गुन 1945"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 205 fixed cases and calendar boundary checks");
}
