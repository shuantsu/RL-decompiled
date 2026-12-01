/* sub_140d31a60 @ 0x140d31a60
 * 643 bytes, 34 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d31ad6 _wcsicmp (import)
 *   0x140d31b26 sub_1402d7bd0
 *   0x140d31b4d sub_140324c10
 *   0x140d31b8e sub_1402d3fe0
 *   0x140d31bc1 sub_14038e7a0
 *   0x140d31bd5 (indirect)
 *   0x140d31bfc sub_14038f780
 *   0x140d31c06 sub_14038f5c0
 *   0x140d31c22 class_141e194c0::class_141e194c0
 *   0x140d31c96 sub_1403963c0
 *   0x140d31cae sub_140c0bf80
 *   0x140d31cc7 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e11490 u"Leaderboard name '%s' already exists in LeaderboardList; che..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1b628 g_141e1b628 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: i32@rax sub_140d31a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d31a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d31a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31a60_1) == 12, "");

struct s_140d31a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64; /* pointer */
    uint32_t f0x938_32;
    uint32_t f0x93c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31a60_0) == 2368, "");

struct s_140d31a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31a60_32) == 192, "");

struct s_140d31a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31a60_33) == 136, "");

struct class_141e1b628; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_64, f0x40_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d31a60 sub_140d31a60 (643 bytes)
// likely: the result (heuristic)
int32_t sub_140d31a60(struct s_140d31a60_0 *a1, struct s_140d31a60_1 *a2)
{
    int32_t v1, v3, v10, v11, v12, v13;
    uint64_t v2, v5, v6, v7, v9, v14, v15, v16, v17, v18, v19, v22;
    void *v4, *v20, *v23;
    uint8_t v8;
    struct s_140d31a60_33 *v21;
    struct class_141e1b628 *v24;
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    if ((int32_t)a1->f0x938_32 < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)a1->f0x930_64;
            if (a2->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = a2->f0x0_64;
            }
            v6 = v2 + (uint64_t)v4;
            if (*(uint32_u *)(v6 + 8) == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = *(uint64_u *)v6;
            }
            if ((uint32_t)_wcsicmp(v7, v5) /* likely */ != 0) goto continue_140d31ae4;
            v1 = v3;
            if (v3 == -1) break;
            v8 = *(uint32_u *)(a1->f0x930_64 + (int64_t)v3 * 48 + 40);
            if ((v8 & 3) == 0) break;
            if ((v8 & 2) == 0) {
                return 0;
            }
            if (a2->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Leaderboard name '%s' already exists in LeaderboardList; check LeaderboardList before calling", v9) /* likely */;
            return 1;
        continue_140d31ae4:
            v10 = v3 + 1;
            if (v10 >= (int32_t)a1->f0x938_32) {
                v1 = 0xffffffff;
                break;
            }
            v2 = v2 + 48;
            v3 = v10;
        }
    }
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return 0;
    }
    if (v1 == -1) {
        v11 = a1->f0x938_32;
        v12 = v11 + 1;
        a1->f0x938_32 = v12;
        v13 = a1->f0x93c_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 48);
            a1->f0x93c_32 = v14;
            v15 = a1->f0x930_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a1->f0x930_64 = sub_140324c10(v15, (uint32_t)(v14 * 3) << 4, 8) /* likely */;
            }
        }
        v16 = (int64_t)v11 * 48 + a1->f0x930_64;
        *(uint128_u *)v16 = 0;
        *(uint128_u *)(v16 + 16) = 0;
        *(uint128_u *)(v16 + 32) = 0;
        v1 = v11;
    }
    v17 = (int64_t)v1 * 48;
    sub_1402d3fe0(a1->f0x930_64 + v17, a2);
    v18 = v17 + a1->f0x930_64 + 40;
    *(uint32_u *)v18 = *(uint32_u *)v18 | 1;
    v19 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd48 + 184);
    if (a2->f0x8_32 == 0) {
        v20 = (void *)&g_141a682c0;
    } else {
        v20 = (void *)a2->f0x0_64;
    }
    v21 = (struct s_140d31a60_33 *)sub_14038e7a0(local_c8, v20);
    v22 = ((fn_t)v19)(*(uint64_u *)&g_14250dd48, v21->f0x80_64) /* likely */;
    v23 = (void *)local_48;
    if (v23 != NULL) {
        *(uint8_t *)v23 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    v24 = (struct class_141e1b628 *)sub_14038f5c0(72) /* likely */;
    local_d8 = (uint64_t)v24;
    if (v24 != NULL) {
        class_141e194c0__ctor((struct class_141e194c0 *)v24, a1);
        v24->f0x28_64 = v22;
        v24->f0x30_32 = 0;
        v24->vt = (void *)&g_141e1b628;
        v24->f0x38_64 = 0;
        v24->f0x40_32 = 0;
    }
    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v24);
    return 1;
}
