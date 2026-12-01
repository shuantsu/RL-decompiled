/* sub_14152c740 @ 0x14152c740
 * 371 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c7a0 sub_1414cc1b0
 *   0x14152c7f0 (indirect)
 *   0x14152c818 sub_141520c30
 *   0x14152c834 sub_1414d64f0
 *   0x14152c850 sub_1414c9600
 *   0x14152c858 sub_1414d6ca0
 *   0x14152c86a (indirect)
 *   0x14152c87c sub_141520c30
 *   0x14152c895 sub_1414d64f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14152c740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14152c740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14152c740_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c740_1) == 20, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152c740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c740_0) == 48, "");

struct s_14152c740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c740_32) == 24, "");

// 0x14152c740 sub_14152c740 (371 bytes)
// likely: that there is no result (heuristic)
void sub_14152c740(struct s_14152c740_0 *a1, struct s_14152c740_1 *a2, struct s_1414d64f0_1 *a3)
{
    uint32_t v1;
    uint128_t v2;
    int64_t v3;
    uint64_t v4;
    void *v5, *v6, *v7, *v8, *v10, *v11;
    struct s_14152c740_32 *v9;
    uint8_t local_38[16];
    uint32_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x0_32;
    if (((v1 - 64) & 0xffffffbf) == 0) {
        *(uint32_u *)local_38 = v1;
        *(uint64_u *)&local_38[4] = 0;
        *(uint8_t *)&local_38[12] = 0;
        local_28 = 0xff00;
    } else {
        v2 = *(uint128_u *)a2;
        local_28 = a2->f0x10_32;
        *(uint128_u *)local_38 = v2;
    }
    v3 = sub_1414cc1b0((void *)a1 + 40, local_38);
    if (v3 < 0) {
        v4 = 0;
    } else {
        v4 = a1->f0x28_64 + 32 + (v3 << 6);
    }
    v5 = (void *)(v4 == 0 ? 0 : v4 + 24);
    if (v5 != NULL) {
        v6 = v5 + 8;
        sub_141520c30(v5, v5, *(uint64_u *)v6 + 1);
        v7 = (void *)((*(uint64_u *)v6 << 5) - 32 + *(uint64_u *)v5);
        if (v7 != NULL) {
            sub_1414d64f0(v7, a3);
        }
    } else {
        v8 = *(ptr_u *)&g_14251f348;
        shadow_0 = 323;
        v9 = (struct s_14152c740_32 *)VCALL(v8, 14)(v8, a1, (uint32_t)((uint64_t)v5 + 24), &shadow_0) /* likely */;
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_64 = 0;
            v9->f0x10_64 = 0;
        }
        sub_141520c30(v9, v9, v9->f0x8_64 + 1);
        v10 = (void *)(v9->f0x0_64 - 32 + (v9->f0x8_64 << 5));
        if (v10 != NULL) {
            sub_1414d64f0(v10, a3);
        }
        *(ptr_u *)local_38 = a2;
        *(ptr_u *)&local_38[8] = v9;
        sub_1414c9600((void *)a1 + 40, (void *)a1 + 40, local_38);
        sub_1414d6ca0(v9);
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v9) /* likely */;
    }
    return;
}
