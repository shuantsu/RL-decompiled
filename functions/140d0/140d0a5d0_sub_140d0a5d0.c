/* sub_140d0a5d0 @ 0x140d0a5d0
 * 621 bytes, 19 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0a611 (indirect)
 *   0x140d0a639 (indirect)
 *   0x140d0a66f (indirect)
 *   0x140d0a6a5 (indirect)
 *   0x140d0a6d0 (indirect)
 *   0x140d0a70e sub_140d32e70
 *   0x140d0a734 sub_140d22dc0
 *   0x140d0a75e sub_140d39ed0
 *   0x140d0a785 sub_1403963c0
 *   0x140d0a79a sub_140324820
 *   0x140d0a7b8 sub_1403963c0
 *   0x140d0a7d0 sub_140396550
 *   0x140d0a7ef sub_140467610
 *   0x140d0a802 sub_140c46840
 *   0x140d0a81c sub_140396550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0ceb0 u"ReadOnlineStatsByRank: Call to ReadLeaderboardEntries has fa..."
 *   0x141e0cf40 u"ReadOnlineStatsByRank: StatsRead->ViewId does not have a Lea..."
 *   0x141e0d000 u"ReadOnlineStatsByRank: Input StatsRead is NULL"
 *   0x141e0d060 u"Can't perform a stats read while one is in progress"
 *   0x141e0d0c8 u"ReadOnlineStatsByRank() failed"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0a5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0a5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a5d0_1) == 48, "");

struct s_140d0a5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140d0a5d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a5d0_0) == 1792, "");

struct s_140d0a5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a5d0_32) == 116, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0a5d0 sub_140d0a5d0 (621 bytes)
// likely: that there is no result (heuristic)
void sub_140d0a5d0(struct s_140d0a5d0_0 *a1, struct s_140d0a5d0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v16, v17, v18;
    int32_t v11;
    uint32_t v12, v14, v15;
    struct s_140d0a5d0_32 *v13;
    bool v19;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_58 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_2 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 100;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = shadow_1;
    v12 = shadow_2;
    v13 = (struct s_140d0a5d0_32 *)local_58;
    if (a1->f0x6f8_64 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't perform a stats read while one is in progress") /* likely */;
        v14 = 0x80004005;
    } else {
        if (v13 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ReadOnlineStatsByRank: Input StatsRead is NULL") /* likely */;
            v14 = 0x80004005;
        } else {
            sub_140d32e70(a1, &local_50, v13->f0x70_32);
            v15 = *(uint32_u *)local_48;
            if ((v15 == 0 ? 0 : v15 - 1) == 0) {
                v16 = (uint64_t)u"ReadOnlineStatsByRank: StatsRead->ViewId does not have a LeaderboardNameMappings entry; failure";
                sub_1403963c0(*(uint64_u *)&g_1422b1420, v16) /* likely */;
                v14 = 0x80004005;
            } else {
                a1->f0x6f8_64 = (uint64_t)v13;
                sub_140d22dc0((void *)v13 + 144, 0);
                if ((uint32_t)sub_140d39ed0(a1, &local_50, 0, v12, (v11 > -1 ? v11 : 0) - 1 + v12, 0) == 0) {
                    v17 = (uint64_t)u"ReadOnlineStatsByRank: Call to ReadLeaderboardEntries has failed";
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, v17) /* likely */;
                    v14 = 0x80004005;
                } else {
                    v14 = 997;
                }
            }
            *(uint64_u *)local_48 = 0;
            v18 = local_50;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            v19 = v14 == 997;
            if (v19) {
                *(uint32_u *)a3 = v19;
                return;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ReadOnlineStatsByRank() failed") /* likely */;
        a1->f0x6f8_64 = 0;
        shadow_3 = 0;
        sub_140c46840(a1, sub_140467610(&local_50, (void *)a1 + 1392), &shadow_3) /* likely */;
    }
    v19 = v14 == 997;
    *(uint32_u *)a3 = v19;
    return;
}
