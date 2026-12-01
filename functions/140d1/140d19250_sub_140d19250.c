/* sub_140d19250 @ 0x140d19250
 * 3758 bytes, 147 blocks, 873 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2920, unwind sub_1419f2950
 * calls:
 *   0x140d192bf sub_140396550
 *   0x140d192e0 (indirect)
 *   0x140d192f1 (indirect)
 *   0x140d19317 (indirect)
 *   0x140d1935f sub_140396550
 *   0x140d193a0 ordinal_14 (import)
 *   0x140d193b0 ordinal_15 (import)
 *   0x140d193f2 sub_1403a9c70
 *   0x140d19404 (indirect)
 *   0x140d19445 ordinal_15 (import)
 *   0x140d1946c sub_140398300
 *   0x140d19495 sub_1403963c0
 *   0x140d1953c sub_140d49eb0
 *   0x140d1954b sub_14038eaa0
 *   0x140d1955f sub_1402e3790
 *   0x140d19588 sub_14038f780
 *   0x140d195da sub_1402d3fe0
 *   0x140d195e8 sub_140d326a0
 *   0x140d195fc sub_140d42c70
 *   0x140d19606 sub_1403378d0
 *   0x140d19630 sub_1403a6150
 *   0x140d1967f (indirect)
 *   0x140d196c4 sub_1403a6150
 *   0x140d1970f (indirect)
 *   0x140d19745 sub_14038eaa0
 *   0x140d19768 wcslen (import)
 *   0x140d197b6 sub_140398300
 *   0x140d197e8 (indirect)
 *   0x140d197fe sub_140324820
 *   0x140d1982b sub_140324c10
 *   0x140d1984b memcpy (import)
 *   0x140d19875 sub_14038f780
 *   0x140d1988e sub_140398300
 *   0x140d198a1 (indirect)
 *   0x140d198ba sub_140d49eb0
 *   0x140d198ca lstrlenA (import)
 *   0x140d198fc sub_14038f5c0
 *   0x140d19917 MultiByteToWideChar (import)
 *   0x140d1996d sub_140398300
 *   0x140d19980 sub_140d548e0
 *   0x140d19999 sub_140324820
 *   0x140d199c3 sub_14038f780
 *   0x140d199dc sub_14038eaa0
 *   0x140d19a0a sub_140398300
 *   0x140d19a18 sub_140d548e0
 *   0x140d19a31 sub_140324820
 *   0x140d19a5e sub_14038f780
 *   0x140d19a93 wcslen (import)
 *   0x140d19abb sub_140324c10
 *   0x140d19ad7 memcpy (import)
 *   0x140d19aeb sub_140d49eb0
 *   0x140d19afb lstrlenA (import)
 *   0x140d19b34 sub_14038f5c0
 *   0x140d19b50 MultiByteToWideChar (import)
 *   0x140d19b9b sub_140396550
 *   0x140d19bc3 sub_14038f780
 *   0x140d19bcd sub_14038f5c0
 *   0x140d19bf3 class_141e1e188::class_141e1e188
 *   0x140d19cbc sub_1402d7bd0
 *   0x140d19ce4 sub_140324c10
 *   0x140d19d11 sub_140c0bf80
 *   0x140d19d34 (indirect)
 *   0x140d19d52 sub_1402d7bd0
 *   0x140d19d73 sub_140324c10
 *   0x140d19da1 sub_140324820
 *   0x140d19dbe sub_140324820
 *   0x140d19dcf sub_140324820
 *   0x140d19dea ordinal_8 (import)
 *   0x140d19e0a ordinal_9 (import)
 *   0x140d19e38 ordinal_15 (import)
 *   0x140d19e65 sub_140398300
 *   0x140d19e93 sub_1403963c0
 *   0x140d19eaf sub_140324820
 *   0x140d19ec9 ordinal_15 (import)
 *   0x140d19ef6 sub_140398300
 *   0x140d19f26 sub_140396550
 *   0x140d19f3e sub_140324820
 *   0x140d19f4f (indirect)
 *   0x140d19f5c ordinal_8 (import)
 *   0x140d19f6a ordinal_9 (import)
 *   0x140d19f80 sub_140d32860
 *   0x140d1a001 sub_1406d75b0
 *   0x140d1a020 sub_140396550
 *   0x140d1a066 sub_140467610
 *   0x140d1a075 sub_140c46840
 *   0x140d1a090 sub_140d1e600
 *   0x140d1a09b sub_140d22b00
 *   0x140d1a0b2 sub_140324820
 *   0x140d1a0cf sub_140396550
 *   0x140d1a0de __security_check_cookie
 * structure: 78 ifs, 0 switches, 7 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e12ab0 u"Got enough search results, stopping query."
 *   0x141e12b10 u"Got server with mismatched appid '%i' in search results"
 *   0x141e12b80 u"Found duplicate server in search results (index '%i' address..."
 *   0x141e12c20 u"SteamServerId"
 *   0x141e12c40 u"%I64u"
 *   0x141e12c50 u"?GameTags=%s"
 *   0x141e12c70 u"Found Server: %s (%s) Ping: %d"
 *   0x141e12cb0 u"     Players: %d MaxPlayers: %d GameTags: %s"
 *   0x141e12d30 u"LAN"
 *   0x141e12d38 u"Internet"
 *   0x141e12d80 u"Querying rules data for %s server %s"
 *   0x141e12e10 u"Successful invite search query result; address: %s, SteamId:..."
 *   0x141e12ea0 u"Warning!!! More than one server added to invite search query..."
 *   0x141e12f40 u"Received invite search result with correct IP (%s), but wron..."
 *   (1 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1e520 g_141e1e520 stored
 *   0x141e1e578 g_141e1e578 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fbab8 g_1424fbab8 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd50 g_14250dd50 read 8
 *   0x14250dda8 g_14250dda8 read 4
 * interface:
 *   signature: void sub_140d19250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d19250_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[130];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[5];
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[10];
    uint8_t f0xac_8;
    uint8_t _pad_0xad[191];
    uint64_t f0x16c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_2) == 372, "");

struct s_140d19250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d19250_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_140d19250_33 * */
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_1) == 116, "");

struct s_140d19250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_32) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d19250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_33) == 76, "");

struct s_140d19250_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[10];
            uint16_t f0xa_16;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_34) == 16, "");

struct s_140d19250_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d19250_38 * */
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[32];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint16_t f0x110_16;
    uint8_t _pad_0x112[6];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_35) == 284, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d19250_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_36) == 264, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d19250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_37) == 804, "");

struct s_140d19250_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140d19250_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_38) == 144, "");

struct s_140d19250_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140d19250_40 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140d19250_39 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_39) == 156, "");

struct s_140d19250_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_40) == 492, "");

struct s_140d19250_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_41) == 8, "");

struct s_140d19250_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_42) == 264, "");

struct s_140d19250_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_43) == 1192, "");

struct s_140d19250_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[140];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[208];
    uint64_t f0x16c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_44) == 372, "");

struct s_140d19250_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_45) == 264, "");

struct class_141e1e520; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_32, f0x88_64, f0x90_32, f0x94_32, f0x98_64, f0xa0_32 */

struct s_140d19250_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* pointer */
    uint32_t f0x400_32;
    uint32_t f0x404_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_46) == 1032, "");

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d19250_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint64_t f0x16c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_47) == 372, "");

struct s_140d19250_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint64_t f0x16c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_48) == 372, "");

struct s_140d19250_49 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[1176];
            uint64_t f0x4a0_64;
            uint64_t f0x4a8_64;
            uint64_t f0x4b0_64;
            uint64_t f0x4b8_64;
            uint64_t f0x4c0_64;
            uint64_t f0x4c8_64;
            uint64_t f0x4d0_64;
            uint64_t f0x4d8_64;
            uint8_t f0x4e0_8;
            uint8_t _pad_0x4e1[7];
            uint64_t f0x4e8_64; /* struct s_140d19250_51 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1248];
            uint64_t f0x4e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_49) == 1264, "");

struct s_140d19250_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_50) == 36, "");

struct s_140d19250_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19250_51) == 200, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d19250 sub_140d19250 (3758 bytes)
// likely: that there is no result (heuristic)
void sub_140d19250(uint64_t a1, struct s_140d19250_1 *a2, struct s_140d19250_2 *a3)
{
    struct s_140d19250_32 *v1, *v61;
    int32_t v2, v15, v18, v59, v78, v80, v81, v82, v83, v88, v89, v90, v91;
    uint32_t v3, v4, v7, v13, v19, v20, v32, v35, v36, v46, v50, v54, v69, v70, v73, v76;
    uint16_t v5;
    uint64_t v6, v14, v16, v27, v29, v30, v33, v34, v37, v39, v42, v43, v45, v47, v48, v49, v51, v52,
        v53, v55, v58, v60, v62, v64, v65, v66, v67, v68, v74, v75, v84, v85, v87, v92, v93, v94, v95,
        v96;
    struct s_140d19250_34 *v8;
    uint8_t v9, v10, v11, v12;
    struct s_140d19250_35 *v17;
    void *v21, *v22, *v26, *v28, *v31, *v40, *v44, *v63, *v71, *v79, *v86, *v97, *v98;
    struct s_140d19250_38 *v23;
    struct s_140d19250_39 *v24;
    struct s_140d19250_41 *v25;
    struct s_140d19250_43 *v38;
    struct s_140d19250_44 *v41;
    struct s_140d19250_49 *v56;
    struct s_140d19250_50 *v57;
    struct class_141e1e520 *v72;
    struct s_140d19250_46 *v77;
    struct s_140d19250_33 *v99;
    uint64_t local_688;
    uint8_t local_680[8];
    uint16_t local_678;
    uint64_t local_670;
    uint32_t local_668;
    uint16_t local_664;
    uint64_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint64_t local_648;
    uint32_t local_640;
    uint32_t local_63c;
    uint64_t local_638;
    uint64_t local_630;
    uint64_t local_628;
    uint64_t local_620;
    uint64_t local_618;
    uint32_t local_610;
    uint32_t local_60c;
    uint128_t local_608;
    uint8_t local_5f8[16];
    uint8_t local_5e8[48];
    uint128_t local_5b8;
    uint64_t local_5a8;
    uint8_t local_598[256];
    uint64_t local_498;
    uint8_t local_488[256];
    uint64_t local_388;
    uint8_t local_378[256];
    uint64_t local_278;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_658 = (uint64_t)a3;
    local_660 = (uint64_t)a2;
    local_650 = a1;
    v1 = (struct s_140d19250_32 *)a2->f0x0_64;
    v2 = v1->f0xc8_32;
    if (v2 < (int32_t)v1->f0xa0_32) {
        if (a3->f0xd_8 != 0) {
            return;
        }
        v3 = a3->f0x90_32;
        if (v3 == *(uint32_u *)&g_14250dda8) {
            v4 = a3->f0x4_32;
            local_668 = v4;
            v5 = a3->f0x0_16;
            local_678 = v5;
            local_664 = a3->f0x2_16;
            if (v2 >= 1) {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v1->f0xc0_64 + v6 + 8);
                    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(v8->f0xc_32) /* likely */ != v4) goto continue_b13;
                    if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v8->f0xa_16) /* likely */ != v5) goto continue_b13;
                    v9 = v8->f0xc_8;
                    v10 = v8->f0xd_8;
                    v11 = v8->f0xe_8;
                    v12 = v8->f0xf_8;
                    v13 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v8->f0xa_16) /* likely */;
                    sub_140398300(&local_688, u"%i.%i.%i.%i:%i", v9, v10, v11, v12, v13) /* likely */;
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found duplicate server in search results (index '%i' address '%s'), returning", v7, *(uint32_u *)local_680 != 0 ? local_688 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_680 = 0;
                    v14 = local_688;
                    if (v14 == 0) {
                        return;
                    }
                    sub_140324820(v14) /* likely */;
                    return;
                continue_b13:
                    v15 = v7 + 1;
                    a2 = (struct s_140d19250_1 *)local_660;
                    v1 = (struct s_140d19250_32 *)a2->f0x0_64;
                    v6 = v6 + 16;
                    v7 = v15;
                } while ((int32_t)v7 < (int32_t)v1->f0xc8_32);
            }
            local_638 = 0;
            v16 = *(uint64_u *)(v1->f0x0_64 + 536);
            ((fn_t)v16)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fbab8, 0), &local_638, 0) /* likely */;
            v17 = (struct s_140d19250_35 *)local_638;
            local_670 = (uint64_t)v17;
            if (v17 != NULL) {
                v18 = a3->f0x8_32;
                if (v18 > -1) {
                    v19 = v18 < 9999 ? v18 : 9999;
                } else {
                    v19 = 0;
                }
                v17->f0x118_32 = v19;
                v20 = ((uint32_t)-(int32_t)(a3->f0xa1_8 != 0) & 0x200) | (v17->f0xb8_32 & 0xfffffdff);
                v17->f0xb8_32 = v20;
                v17->f0xa0_32 = a3->f0x98_32;
                v17->f0xa8_32 = a3->f0x98_32 - a3->f0x94_32;
                v17->f0xb8_32 = (a2->f0x30_8 == 1 ? (uint32_t)2 : 0) | (v20 & 0xfffffffd);
                if (a3->f0xac_8 != 0) {
                    v21 = (void *)a3 + 172;
                } else {
                    v21 = (void *)sub_140d49eb0(a3, a3->f0x4_32, a3->f0x0_16);
                }
                sub_1402e3790((void *)v17 + 192, *(uint64_u *)(sub_14038eaa0(local_378, v21) + 256));
                v22 = (void *)local_278;
                if (v22 != NULL) {
                    *(uint16_u *)v22 = 0;
                    if (local_278 != (uint64_t)local_378) {
                        sub_14038f780();
                    }
                }
                *(uint128_u *)local_5e8 = 0;
                *(uint128_u *)&local_5e8[16] = 0;
                *(uint128_u *)&local_5e8[32] = 0;
                local_5b8 = 0;
                local_5a8 = 0;
                v17->f0xd0_64 = 0;
                *(uint128_u *)((void *)v17 + 216) = *(uint128_u *)&local_5e8[8];
                *(uint128_u *)((void *)v17 + 232) = *(uint128_u *)&local_5e8[24];
                v17->f0xf8_64 = 0;
                sub_1402d3fe0((void *)v17 + 256, &local_5b8);
                v17->f0x110_16 = 0;
                if ((uint32_t)sub_140d326a0() != 0) {
                    if (*(uint32_u *)(sub_1403378d0(sub_140d42c70(), 0) + 800) != 0) {
                        v23 = (struct s_140d19250_38 *)v17->f0x50_64;
                        sub_1403a6150(&local_648, u"SteamServerId", 0);
                        if (local_648 != 0 && v23 != NULL) {
                            v24 = (struct s_140d19250_39 *)v23->f0x88_64;
                            for (;;) {
                                while (v24 != NULL) {
                                    if ((*(uint32_u *)(v24->f0x50_64 + 488) & 0x8000) == 0) goto continue_140d19670;
                                    for (;;) {
                                        if (v24 == NULL) goto break_b50;
                                        if (v24->f0x38_32 == -1) {
                                            v25 = (struct s_140d19250_41 *)sub_1403a6150(&local_688, u"<uninitialized>", 1);
                                        } else {
                                            v25 = (void *)v24 + 72;
                                        }
                                        if (v25->f0x0_64 == local_648) {
                                            if (v24 == NULL || !((v24->f0x78_32 >> 30) & 1)) goto break_b50;
                                            v17 = (struct s_140d19250_35 *)local_670;
                                            if ((*(uint32_u *)(v24->f0x50_64 + 488) & 0x10000) != 0) goto L_b51;
                                            v26 = (void *)v17 + (int32_t)v24->f0x98_32;
                                            sub_140398300(&local_688, u"%I64u", a3->f0x16c_64) /* likely */;
                                            VCALL(v24, 90)(v24, *(uint32_u *)local_680 != 0 ? local_688 : (uint64_t)&g_141a682c0, v26, 1, v17, 0, 0) /* likely */;
                                            *(uint64_u *)local_680 = 0;
                                            v27 = local_688;
                                            if (v27 != 0) {
                                                sub_140324820(v27) /* likely */;
                                            }
                                            goto L_b51;
                                        }
                                        v24 = (struct s_140d19250_39 *)v24->f0x60_64;
                                        if (v23 == NULL) goto L_b49;
                                        for (;;) {
                                            while (v24 != NULL) {
                                                if ((*(uint32_u *)(v24->f0x50_64 + 488) & 0x8000) != 0) goto L_b49;
                                                v24 = (struct s_140d19250_39 *)v24->f0x60_64;
                                            }
                                            v23 = (struct s_140d19250_38 *)VCALL(v23, 82)(v23) /* likely */;
                                            if (v23 == NULL) break;
                                            v24 = (struct s_140d19250_39 *)v23->f0x88_64;
                                        }
                                    L_b49:;
                                    }
                                continue_140d19670:
                                    v24 = (struct s_140d19250_39 *)v24->f0x60_64;
                                }
                                v23 = (struct s_140d19250_38 *)VCALL(v23, 82)(v23) /* likely */;
                                if (v23 == NULL) break;
                                v24 = (struct s_140d19250_39 *)v23->f0x88_64;
                            }
                        }
                    break_b50:
                        v17 = (struct s_140d19250_35 *)local_670;
                    }
                }
            L_b51:
                v28 = *(ptr_u *)(sub_14038eaa0(local_268, (void *)a3 + 236) + 256);
                if (v28 == NULL || *(uint16_u *)v28 == 0) {
                    v29 = 0;
                } else {
                    v29 = (uint32_t)(wcslen(v28) /* likely */ + 1);
                }
                local_630 = 0;
                local_618 = 0;
                local_610 = v29;
                local_60c = v29;
                if ((int32_t)v29 < 1) {
                    v30 = 0;
                    v14 = 0;
                } else {
                    v30 = sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
                    local_630 = v30;
                    local_618 = v30;
                    v14 = v30;
                }
                if ((uint32_t)v29 != 0) {
                    memcpy(v30, v28, (int64_t)(int32_t)v29 << 1) /* likely */;
                }
                v31 = (void *)local_168;
                if (v31 != NULL) {
                    *(uint16_u *)v31 = 0;
                    if (local_168 != (uint64_t)local_268) {
                        sub_14038f780();
                    }
                }
                sub_140398300(&local_628, u"\?GameTags=%s", (uint32_t)v29 != 0 ? v14 : (uint64_t)&g_141a682c0) /* likely */;
                VCALL(v17, 80)(v17, &local_628, 0) /* likely */;
                v32 = v17->f0x118_32;
                v33 = sub_140d49eb0(a3, a3->f0x4_32, a3->f0x2_16);
                if (v33 == 0) {
                    local_498 = 0;
                    v34 = 0;
                } else {
                    v35 = (uint32_t)lstrlenA(v33) /* likely */;
                    v36 = v35 + 1;
                    if (v36 < 129) {
                        v34 = (uint64_t)local_598;
                    } else {
                        v34 = sub_14038f5c0(mulhi_u64((uint64_t)v36 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v36 << 2) /* likely */;
                    }
                    MultiByteToWideChar(0, 0, v33, v35, v34, v36) /* likely */;
                    *(uint16_u *)(v34 + ((uint64_t)v35 << 1)) = 0;
                    local_498 = v34;
                    v17 = (struct s_140d19250_35 *)local_670;
                }
                if (v17->f0xc8_32 == 0) {
                    v37 = (uint64_t)&g_141a682c0;
                } else {
                    v37 = v17->f0xc0_64;
                }
                sub_140398300(&local_688, u"Found Server: %s (%s) Ping: %d", v37, v34, v32) /* likely */;
                v38 = (struct s_140d19250_43 *)local_650;
                sub_140d548e0(v38, &local_688);
                *(uint64_u *)local_680 = 0;
                v39 = local_688;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_688 = 0;
                }
                v40 = (void *)local_498;
                if (v40 != NULL) {
                    *(uint16_u *)v40 = 0;
                    if (local_498 != (uint64_t)local_598) {
                        sub_14038f780();
                    }
                }
                v41 = (struct s_140d19250_44 *)local_658;
                v42 = *(uint64_u *)(sub_14038eaa0(local_158, (void *)v41 + 236) + 256);
                sub_140398300(&local_688, u"     Players: %d MaxPlayers: %d GameTags: %s", v41->f0x94_32, v41->f0x98_32, v42) /* likely */;
                sub_140d548e0(v38, &local_688);
                *(uint64_u *)local_680 = 0;
                v43 = local_688;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                    local_688 = 0;
                }
                v44 = (void *)local_58;
                if (v44 != NULL) {
                    *(uint16_u *)v44 = 0;
                    if (local_58 != (uint64_t)local_158) {
                        sub_14038f780();
                    }
                }
                if ((uint64_t)a2 != (uint64_t)v38 + 936) {
                    if ((uint64_t)a2 != (uint64_t)v38 + 1056) goto L_b123;
                    v45 = ((fn_t)*(uint64_u *)&g_141a4be38)(local_668) /* likely */;
                    v46 = (uint32_t)v45 >> 24;
                    v47 = ((fn_t)*(uint64_u *)&g_141a4be40)(local_678) /* likely */;
                    v48 = v38->f0x4a0_64;
                    if (v48 != 0) {
                        v49 = *(uint64_u *)(local_658 + 364);
                        if (v48 != v49) {
                            v50 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v47) /* likely */;
                            sub_140398300(&local_688, u"%i.%i.%i.%i:%i", (uint8_t)v45, (uint8_t)(v45 >> 8), (uint8_t)(v45 >> 16), v46, v50) /* likely */;
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Received invite search result with correct IP (%s), but wrong UID: %I64u (expected '%I64u')", *(uint32_u *)local_680 != 0 ? local_688 : (uint64_t)&g_141a682c0, v49, v48) /* likely */;
                            *(uint64_u *)local_680 = 0;
                            v51 = local_688;
                            if (v51 == 0) goto L_b122;
                            sub_140324820(v51) /* likely */;
                            goto L_b122;
                        }
                    }
                    v52 = local_658 + 364;
                    v53 = *(uint64_u *)v52;
                    v54 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v47) /* likely */;
                    sub_140398300(&local_688, u"%i.%i.%i.%i:%i", (uint8_t)v45, (uint8_t)(v45 >> 8), (uint8_t)(v45 >> 16), v46, v54) /* likely */;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Successful invite search query result; address: %s, SteamId: %I64u", *(uint32_u *)local_680 != 0 ? local_688 : (uint64_t)&g_141a682c0, v53) /* likely */;
                    *(uint64_u *)local_680 = 0;
                    v55 = local_688;
                    if (v55 != 0) {
                        sub_140324820(v55) /* likely */;
                    }
                    v56 = (struct s_140d19250_49 *)local_650;
                    v57 = (struct s_140d19250_50 *)VCALL(v56, 87)(v56) /* likely */;
                    v57->f0xc_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(local_668) /* likely */;
                    v57->f0xa_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(local_678) /* likely */;
                    v57->f0x18_64 = *(uint64_u *)v52;
                    if ((uint32_t)sub_140d32860() != 0) {
                        v57->f0x20_32 = 1;
                        if (v56->f0x4a0_64 == 0) {
                            v58 = *(uint64_u *)v52;
                            v56->f0x4a8_64 = 0;
                            v56->f0x4b0_64 = 0;
                            v56->f0x4b8_64 = 0;
                            v56->f0x4c0_64 = 0;
                            v56->f0x4c8_64 = 0;
                            v56->f0x4d0_64 = 0;
                            v56->f0x4d8_64 = 0;
                            v56->f0x4e0_64 = 0;
                            v56->f0x4a0_64 = v58;
                            v56->f0x4e0_8 = *(uint8_t *)&g_1425097b8;
                        }
                    }
                    v59 = (uint32_t)sub_1406d75b0(v56->f0x4e8_64 + 192, 1);
                    if (v59 >= 1) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Warning!!! More than one server added to invite search query result list") /* likely */;
                    }
                    v60 = *(uint64_u *)(v56->f0x4e8_64 + 192) + ((int64_t)v59 << 4);
                    *(ptr_u *)(v60 + 8) = v57;
                    *(uint64_u *)v60 = local_670;
                    local_608 = 0;
                    *(uint128_u *)local_5f8 = 0;
                    local_608 = *(uint128_u *)v60;
                    sub_140c46840(v56, sub_140467610(&local_688, (void *)v56 + 344), &local_608) /* likely */;
                    v61 = (struct s_140d19250_32 *)a2->f0x0_64;
                    if (v61 != NULL) {
                        v61->f0xb0_32 = v61->f0xb0_32 & 0xfffffffb;
                    }
                    sub_140d1e600(v56, a2);
                    sub_140d22b00((void *)a2 + 64, 0);
                    *(uint64_u *)&local_5f8[8] = 0;
                    v62 = *(uint64_u *)local_5f8;
                    if (v62 != 0) {
                        sub_140324820(v62) /* likely */;
                    }
                } else {
                    v63 = a2->f0x30_8 == 1 ? (void *)u"LAN" : (void *)u"Internet";
                    if (*(uint16_u *)v63 == 0) {
                        v64 = 0;
                    } else {
                        v64 = (uint32_t)(wcslen(v63) /* likely */ + 1);
                    }
                    local_648 = 0;
                    local_640 = v64;
                    local_63c = v64;
                    if ((int32_t)v64 < 1) {
                        v65 = 0;
                        v66 = 0;
                    } else {
                        v65 = sub_140324c10(0, (uint32_t)(v64 << 1), 8) /* likely */;
                        local_648 = v65;
                        v66 = v65;
                    }
                    if ((uint32_t)v64 != 0) {
                        memcpy(v65, v63, (int64_t)(int32_t)v64 << 1) /* likely */;
                    }
                    v67 = sub_140d49eb0(v41, v41->f0x4_32, v41->f0x2_16);
                    if (v67 == 0) {
                        local_388 = 0;
                        v68 = 0;
                    } else {
                        v69 = (uint32_t)lstrlenA(v67) /* likely */;
                        v70 = v69 + 1;
                        if (v70 < 129) {
                            v68 = (uint64_t)local_488;
                        } else {
                            v68 = sub_14038f5c0(mulhi_u64((uint64_t)v70 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v70 << 2) /* likely */;
                        }
                        MultiByteToWideChar(0, 0, v67, v69, v68, v70) /* likely */;
                        *(uint16_u *)(v68 + ((uint64_t)v69 << 1)) = 0;
                        local_388 = v68;
                        a2 = (struct s_140d19250_1 *)local_660;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Querying rules data for %s server %s", (uint32_t)v64 != 0 ? v66 : (uint64_t)&g_141a682c0, v68) /* likely */;
                    v71 = (void *)local_388;
                    if (v71 != NULL) {
                        *(uint16_u *)v71 = 0;
                        if (local_388 != (uint64_t)local_488) {
                            sub_14038f780();
                        }
                    }
                    v72 = (struct class_141e1e520 *)sub_14038f5c0(168) /* likely */;
                    local_688 = (uint64_t)v72;
                    if (v72 == NULL) {
                        v73 = local_668;
                    } else {
                        v74 = v41->f0x16c_64;
                        class_141e1e188__ctor((struct class_141e1e188 *)v72, local_650);
                        v72->vt = (void *)&g_141e1e520;
                        v72->f0x28_64 = (uint64_t)&g_141e1e578;
                        v72->f0x30_64 = 0;
                        local_660 = (uint64_t)&v72->f0x38_64;
                        v72->f0x38_64 = 0;
                        v72->f0x40_64 = 0;
                        v72->f0x58_64 = 0;
                        v72->f0x60_64 = 0;
                        v72->f0x68_64 = 0;
                        v72->f0x78_64 = 0;
                        v72->f0x80_32 = 0;
                        v75 = local_670;
                        v72->f0x88_64 = v75;
                        v76 = local_668;
                        v72->f0x90_32 = v76;
                        v72->f0x94_32 = local_678;
                        v72->f0x98_64 = v74;
                        v72->f0xa0_32 = 0;
                        v77 = (struct s_140d19250_46 *)v72->f0x18_64;
                        if (v77 != NULL) {
                            v78 = v77->f0x400_32;
                            if (v78 >= 1) {
                                v79 = (void *)v77->f0x3f8_64;
                                v80 = 0;
                                do {
                                    if (*(uint64_u *)v79 == v75) goto L_b113;
                                    v81 = v80 + 1;
                                    v79 = v79 + 8;
                                    v80 = v81;
                                } while (v80 < v78);
                            }
                            v82 = v78 + 1;
                            v77->f0x400_32 = v82;
                            v83 = v77->f0x404_32;
                            if (v82 > v83) {
                                v84 = sub_1402d7bd0((uint32_t)v82, (uint32_t)v83, 8);
                                v77->f0x404_32 = v84;
                                v85 = v77->f0x3f8_64;
                                if (v85 != 0 || (int32_t)v84 >= 1) {
                                    v77->f0x3f8_64 = sub_140324c10(v85, (uint32_t)(v84 << 3), 8) /* likely */;
                                }
                            }
                            *(uint64_u *)(v77->f0x3f8_64 + ((int64_t)v78 << 3)) = v75;
                        }
                    L_b113:
                        v73 = v76;
                    }
                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v72);
                    v86 = *(ptr_u *)&g_14250dd50;
                    v87 = VCALL(v86, 15)(v86, v73, local_664, v72 == NULL ? 0 : (uint64_t)&v72->f0x28_64) /* likely */;
                    v88 = a2->f0x10_32;
                    v89 = v88 + 1;
                    a2->f0x10_32 = v89;
                    v90 = a2->f0x14_32;
                    if (v89 > v90) {
                        v91 = (uint32_t)sub_1402d7bd0((uint32_t)v89, (uint32_t)v90, 16);
                        a2->f0x14_32 = v91;
                        v92 = a2->f0x8_64;
                        if (v92 != 0 || v91 >= 1) {
                            a2->f0x8_64 = sub_140324c10(v92, (uint32_t)(v91 << 4), 8) /* likely */;
                        }
                    }
                    v93 = (int64_t)v88 << 4;
                    *(uint128_u *)(a2->f0x8_64 + v93) = 0;
                    v94 = a2->f0x8_64 + v93;
                    *(uint32_u *)v94 = v87;
                    *(ptr_u *)(v94 + 8) = v72;
                    if (v66 != 0) {
                        sub_140324820(v66) /* likely */;
                    }
                }
            L_b122:
                v14 = local_630;
            L_b123:
                local_620 = 0;
                v95 = local_628;
                if (v95 != 0) {
                    sub_140324820(v95) /* likely */;
                    local_628 = 0;
                }
                if (v14 == 0) {
                    return;
                }
                sub_140324820(v14) /* likely */;
                return;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create new online game settings object") /* likely */;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Got server with mismatched appid '%i' in search results", v3) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Got enough search results, stopping query.") /* likely */;
        v96 = a2->f0x38_64;
        if (v96 == 0) {
            return;
        }
        a2->f0x70_32 = a2->f0x70_32 | 1;
        v97 = *(ptr_u *)&g_14250dd50;
        VCALL(v97, 8)(v97, v96) /* likely */;
        v98 = *(ptr_u *)&g_14250dd50;
        VCALL(v98, 6)(v98, a2->f0x38_64) /* likely */;
        a2->f0x38_64 = 0;
        a2->f0x70_32 = a2->f0x70_32 & 0xfffffffe;
        v99 = (struct s_140d19250_33 *)a2->f0x28_64;
        if (v99 != NULL) {
            if (v99->f0x48_32 == 0) {
                v99->f0x44_32 = 1;
                a2->f0x28_64 = 0;
            } else {
                VCALL(v99, 0)(v99, 1) /* likely */;
                a2->f0x28_64 = 0;
            }
        }
    }
    return;
}
