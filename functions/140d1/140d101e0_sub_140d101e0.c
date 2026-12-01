/* sub_140d101e0 @ 0x140d101e0
 * 378 bytes, 15 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1021a (indirect)
 *   0x140d10242 (indirect)
 *   0x140d1026d (indirect)
 *   0x140d102c6 sub_1403c4d50
 *   0x140d102ea (indirect)
 *   0x140d10312 sub_1403963c0
 *   0x140d10327 sub_140324820
 *   0x140d10348 sub_1403963c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0b8f0 u"OpenStoreForDLC: could not find DLC %s"
 *   0x141e0b940 u"OpenStoreForDLC: GSteamFriends is NULL"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: void sub_140d101e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d101e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d101e0_1) == 48, "");

struct s_140d101e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* pointer */
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d101e0_0) == 556, "");

struct s_140d101e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d101e0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d101e0 sub_140d101e0 (378 bytes)
// likely: that there is no result (heuristic)
void sub_140d101e0(struct s_140d101e0_0 *a1, struct s_140d101e0_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v8, *v10, *v11;
    uint64_t v2, v4, v7, v15, v16;
    int32_t v9, v12;
    int64_t v13;
    struct s_140d101e0_32 *v14;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_3;
    v8 = *(ptr_u *)&g_14250dd38;
    if (v8 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"OpenStoreForDLC: GSteamFriends is NULL") /* likely */;
        return;
    }
    v9 = a1->f0x228_32;
    if (v9 >= 1) {
        v10 = (void *)a1->f0x220_64;
        v11 = v10 + 8;
        v12 = 0;
        v13 = 0;
        do {
            if (*(uint64_u *)v11 == v7) {
                VCALL(v8, 31)(v8, *(uint32_u *)(v10 + ((int64_t)v12 << 4)), 0, (int64_t)v9, v7) /* likely */;
                return;
            }
            v13 = v13 + 1;
            v11 = v11 + 16;
            v12 = v12 + 1;
        } while (v13 < v9);
    }
    v14 = (struct s_140d101e0_32 *)sub_1403c4d50(local_38, &local_30);
    if (v14->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v14->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"OpenStoreForDLC: could not find DLC %s", v15) /* likely */;
    local_28 = 0;
    v16 = local_30;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
