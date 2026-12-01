/* sub_140d19030 @ 0x140d19030
 * 543 bytes, 34 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d19080 sub_1403963c0
 *   0x140d190d1 _wcsicmp (import)
 *   0x140d19100 sub_1407025f0
 *   0x140d19117 sub_1402d3fe0
 *   0x140d1915f sub_140396550
 *   0x140d19186 sub_1402d7bd0
 *   0x140d191a8 sub_140324c10
 *   0x140d191ca sub_140b5f570
 *   0x140d191ed sub_1402d7bd0
 *   0x140d1920f sub_140324c10
 *   0x140d1922f sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0e160 u"AddOrUpdateLeaderboardStat: Leaderboard data must be int32"
 *   0x141e0e1e0 u"Can only store a maximum of 32 stat values with a leaderboar..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d19030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d18ee0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d19030_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19030_1) == 16, "");

struct s_140d19030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2400];
    uint64_t f0x960_64; /* pointer */
    uint32_t f0x968_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19030_0) == 2412, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d19030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d19030_32) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b5f570_0; /* likely: accessed elsewhere (types.h) */

// 0x140d19030 sub_140d19030 (543 bytes)
// likely: that there is no result (heuristic)
void sub_140d19030(struct s_140d19030_0 *a1, struct s_140d19030_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4, v5, v6, v9, v10, v16, v18, v19, v25, v27, v28, v29, v30, v31;
    void *v3, *v11, *v14, *v17, *v20, *v23, *v26;
    struct s_140d19030_32 *v7;
    int32_t v8, v12, v13, v15, v21, v22, v24;
    uint32_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    if (*(uint8_t *)a4 == 1) {
        if ((int32_t)a1->f0x968_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = (void *)a1->f0x960_64;
                if (a2->f0x8_32 == 0) {
                    v4 = (uint64_t)&g_141a682c0;
                } else {
                    v4 = a2->f0x0_64;
                }
                v5 = v1 + (uint64_t)v3;
                if (*(uint32_u *)(v5 + 8) == 0) {
                    v6 = (uint64_t)&g_141a682c0;
                } else {
                    v6 = *(uint64_u *)v5;
                }
                if ((uint32_t)_wcsicmp(v6, v4) /* likely */ == 0) {
                    if ((uint32_t)v2 == -1) goto L_b17;
                    v7 = (void *)a1 + 2400;
                    goto L_b18;
                }
                v8 = (uint32_t)v2 + 1;
                v1 = v1 + 40;
                v2 = (uint32_t)v8;
            } while (v8 < (int32_t)a1->f0x968_32);
        }
    L_b17:
        v2 = (int32_t)sub_1407025f0((void *)a1 + 2400, 1);
        sub_1402d3fe0(a1->f0x960_64 + v2 * 40, a2);
        v7 = (void *)a1 + 2400;
    L_b18:
        v9 = (int64_t)(int32_t)v2 * 40;
        v10 = v7->f0x0_64 + v9;
        v11 = (void *)(v10 + 32);
        v12 = *(uint32_u *)v11;
        if (v12 < 64) {
            v13 = v12 + 1;
            *(uint32_u *)v11 = v13;
            v14 = (void *)(v10 + 36);
            v15 = *(uint32_u *)v14;
            if (v13 > v15) {
                v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v15, 4);
                *(uint32_u *)v14 = v16;
                v17 = (void *)(v10 + 24);
                v18 = *(uint64_u *)v17;
                if (v18 != 0 || (int32_t)v16 >= 1) {
                    *(uint64_u *)v17 = sub_140324c10(v18, (uint32_t)(v16 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(*(uint64_u *)(v10 + 24) + ((int64_t)v12 << 2)) = a3 + 1;
            local_48 = 0;
            sub_140b5f570(shadow_3, &local_48);
            v19 = v7->f0x0_64 + v9;
            v20 = (void *)(v19 + 32);
            v21 = *(uint32_u *)v20;
            v22 = v21 + 1;
            *(uint32_u *)v20 = v22;
            v23 = (void *)(v19 + 36);
            v24 = *(uint32_u *)v23;
            if (v22 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v24, 4);
                *(uint32_u *)v23 = v25;
                v26 = (void *)(v19 + 24);
                v27 = *(uint64_u *)v26;
                if (v27 != 0 || (int32_t)v25 >= 1) {
                    *(uint64_u *)v26 = sub_140324c10(v27, (uint32_t)(v25 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(*(uint64_u *)(v19 + 24) + ((int64_t)v21 << 2)) = local_48;
            a2->f0x8_64 = 0;
            v28 = 0;
        } else {
            if (a2->f0x8_32 == 0) {
                v29 = (uint64_t)&g_141a682c0;
            } else {
                v29 = a2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can only store a maximum of 32 stat values with a leaderboard; dropping ColumnId '%i' from leaderboard: %s", a3, v29) /* likely */;
            a2->f0x8_64 = 0;
            v28 = 0;
        }
    } else {
        if (a2->f0x8_32 == 0) {
            v30 = (uint64_t)&g_141a682c0;
        } else {
            v30 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AddOrUpdateLeaderboardStat: Leaderboard data must be int32", v30) /* likely */;
        a2->f0x8_64 = 0;
        v28 = 0;
    }
    v31 = a2->f0x0_64;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        a2->f0x0_64 = v28;
    }
    return;
}
