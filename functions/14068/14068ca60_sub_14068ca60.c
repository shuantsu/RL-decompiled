/* sub_14068ca60 @ 0x14068ca60
 * 218 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068ca98 (indirect)
 *   0x14068caa0 sub_1403e37a0
 *   0x14068cabd sub_1406401f0
 *   0x14068cad9 sub_140324820
 *   0x14068caf5 sub_140324820
 *   0x14068cb29 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14068ca60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068ca60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068ca60_2) == 16, "");

struct s_14068ca60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068ca60_1) == 48, "");

struct s_14068ca60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068ca60_32) == 12, "");

// 0x14068ca60 sub_14068ca60 (218 bytes)
// likely: that there is no result (heuristic)
void sub_14068ca60(uint64_t a1, struct s_14068ca60_1 *a2, struct s_14068ca60_2 *a3)
{
    void *v1, *v2;
    struct s_14068ca60_32 *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_14068ca60_32 *)sub_1403e37a0(&local_18);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_1406401f0(&local_28, v4);
    shadow_1 = 1;
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_18 = 0;
    }
    if ((void *)a3 == &local_28) {
        v6 = local_28;
    } else {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = local_28;
        local_28 = 0;
        a3->f0x8_32 = *(uint32_u *)local_20;
        a3->f0xc_32 = *(uint32_u *)&local_20[4];
        v6 = 0;
    }
    *(uint64_u *)local_20 = 0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
