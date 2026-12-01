/* sub_140d0a840 @ 0x140d0a840
 * 561 bytes, 19 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0a87f (indirect)
 *   0x140d0a8ad (indirect)
 *   0x140d0a8e3 (indirect)
 *   0x140d0a90e (indirect)
 *   0x140d0a947 sub_140d32e70
 *   0x140d0a96d sub_140d22dc0
 *   0x140d0a995 sub_140d39ed0
 *   0x140d0a9bc sub_1403963c0
 *   0x140d0a9d1 sub_140324820
 *   0x140d0a9ef sub_1403963c0
 *   0x140d0aa07 sub_140396550
 *   0x140d0aa26 sub_140467610
 *   0x140d0aa39 sub_140c46840
 *   0x140d0aa53 sub_140396550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0d110 u"ReadOnlineStatsByRank: Call to ReadLeaderboardEntries has fa..."
 *   0x141e0d1a0 u"ReadOnlineStatsByRank: StatsRead->ViewId does not have a Lea..."
 *   0x141e0d260 u"ReadOnlineStatsByRankAroundPlayer: Input StatsRead is NULL"
 *   0x141e0d2e0 u"Can't perform a stats read while one is in progress"
 *   0x141e0d350 u"ReadOnlineStatsByRankAroundPlayer() failed"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0a840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0a840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a840_1) == 48, "");

struct s_140d0a840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140d0a840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a840_0) == 1792, "");

struct s_140d0a840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a840_32) == 116, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0a840 sub_140d0a840 (561 bytes)
// likely: that there is no result (heuristic)
void sub_140d0a840(struct s_140d0a840_0 *a1, struct s_140d0a840_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v13, v16, v17;
    int32_t v9, v14, v15;
    struct s_140d0a840_32 *v10;
    uint32_t v11, v12;
    bool v18;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 10;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    v10 = (struct s_140d0a840_32 *)shadow_3;
    if (a1->f0x6f8_64 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't perform a stats read while one is in progress") /* likely */;
        v11 = 0x80004005;
    } else {
        if (v10 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ReadOnlineStatsByRankAroundPlayer: Input StatsRead is NULL") /* likely */;
            v11 = 0x80004005;
        } else {
            sub_140d32e70(a1, &local_48, v10->f0x70_32);
            v12 = *(uint32_u *)local_40;
            if ((v12 == 0 ? 0 : v12 - 1) == 0) {
                v13 = (uint64_t)u"ReadOnlineStatsByRank: StatsRead->ViewId does not have a LeaderboardNameMappings entry; failure";
                sub_1403963c0(*(uint64_u *)&g_1422b1420, v13) /* likely */;
                v11 = 0x80004005;
            } else {
                a1->f0x6f8_64 = (uint64_t)v10;
                sub_140d22dc0((void *)v10 + 144, 0);
                v14 = -v9;
                v15 = v14 < 0 ? v9 : v14;
                if ((uint32_t)sub_140d39ed0(a1, &local_48, 1, (uint32_t)-v15, v15, 0) == 0) {
                    v16 = (uint64_t)u"ReadOnlineStatsByRank: Call to ReadLeaderboardEntries has failed";
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, v16) /* likely */;
                    v11 = 0x80004005;
                } else {
                    v11 = 997;
                }
            }
            *(uint64_u *)local_40 = 0;
            v17 = local_48;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            v18 = v11 == 997;
            if (v18) {
                *(uint32_u *)a3 = v18;
                return;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ReadOnlineStatsByRankAroundPlayer() failed") /* likely */;
        a1->f0x6f8_64 = 0;
        shadow_2 = 0;
        sub_140c46840(a1, sub_140467610(&local_48, (void *)a1 + 1392), &shadow_2) /* likely */;
    }
    v18 = v11 == 997;
    *(uint32_u *)a3 = v18;
    return;
}
