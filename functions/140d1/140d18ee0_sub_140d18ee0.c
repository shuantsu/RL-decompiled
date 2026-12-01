/* sub_140d18ee0 @ 0x140d18ee0
 * 328 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d18f2a sub_1403963c0
 *   0x140d18f49 sub_140b5f570
 *   0x140d18f87 _wcsicmp (import)
 *   0x140d18fac sub_1407025f0
 *   0x140d18fcd sub_1402d3fe0
 *   0x140d18fed sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0e2c0 u"AddOrUpdateLeaderboardRank: Leaderboard data must be int32"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d18ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d18ee0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d18ee0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d18ee0_1) == 16, "");

struct s_140d18ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2400];
    uint64_t f0x960_64; /* pointer */
    uint32_t f0x968_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18ee0_0) == 2412, "");

struct s_140d18ee0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18ee0_2) == 1, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d18ee0 sub_140d18ee0 (328 bytes)
// likely: that there is no result (heuristic)
void sub_140d18ee0(struct s_140d18ee0_0 *a1, struct s_140d18ee0_1 *a2, struct s_140d18ee0_2 *a3)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v11;
    int32_t v2, v8;
    void *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    if (a3->f0x0_8 == 1) {
        shadow_2 = 0;
        sub_140b5f570(a3, &shadow_2);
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
                    *(uint32_u *)(a1->f0x960_64 + (int64_t)v2 * 40 + 16) = shadow_2;
                    a2->f0x8_64 = 0;
                    v7 = 0;
                    goto L_b16;
                }
                v8 = v2 + 1;
                v1 = v1 + 40;
                v2 = v8;
            } while (v2 < (int32_t)a1->f0x968_32);
        }
        v9 = (int64_t)(int32_t)sub_1407025f0((void *)a1 + 2400, 1) * 40;
        sub_1402d3fe0(a1->f0x960_64 + v9, a2);
        *(uint32_u *)(a1->f0x960_64 + v9 + 16) = shadow_2;
        a2->f0x8_64 = 0;
        v7 = 0;
    } else {
        if (a2->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AddOrUpdateLeaderboardRank: Leaderboard data must be int32", v10) /* likely */;
        a2->f0x8_64 = 0;
        v7 = 0;
    }
L_b16:
    v11 = a2->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a2->f0x0_64 = v7;
    }
    return;
}
