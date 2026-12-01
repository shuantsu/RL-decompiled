/* sub_14067e430 @ 0x14067e430
 * 231 bytes, 3 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14067e471 (indirect)
 *   0x14067e49a (indirect)
 *   0x14067e4c5 (indirect)
 *   0x14067e4ee sub_14078dc60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14067e430(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14067e430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e430_1) == 48, "");

struct s_14067e430_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e430_2) == 12, "");

struct s_14067e430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e430_32) == 12, "");

// 0x14067e430 sub_14067e430 (231 bytes)
// likely: that there is no result (heuristic)
void sub_14067e430(uint64_t a1, struct s_14067e430_1 *a2, struct s_14067e430_2 *a3)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8;
    uint32_t v9;
    uint128_t v10;
    struct s_14067e430_32 *v11;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_38) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = local_30;
    v10 = shadow_1;
    local_28 = local_38;
    local_20 = v9;
    v11 = (struct s_14067e430_32 *)sub_14078dc60(a1, local_18, &local_28, v10);
    a3->f0x0_64 = v11->f0x0_64;
    a3->f0x8_32 = v11->f0x8_32;
    return;
}
