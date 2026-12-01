/* sub_14034f4f0 @ 0x14034f4f0
 * 315 bytes, 7 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034f540 (indirect)
 *   0x14034f55c (indirect)
 *   0x14034f59d (indirect)
 *   0x14034f5c8 (indirect)
 *   0x14034f5ee sub_14036fe80
 *   0x14034f610 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034f4f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034f4f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f4f0_2) == 12, "");

struct s_14034f4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f4f0_1) == 48, "");

struct s_14034f4f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f4f0_32) == 12, "");

// 0x14034f4f0 sub_14034f4f0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_14034f4f0(uint64_t a1, struct s_14034f4f0_1 *a2, struct s_14034f4f0_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10;
    struct s_14034f4f0_32 *v9;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[12];
    uint8_t local_30[16];
    uint8_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint128_u *)local_30 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_30) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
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
    local_48 = 0;
    local_40 = 0;
    v9 = (struct s_14034f4f0_32 *)sub_14036fe80(v4 != 0 ? v4 : (uint64_t)local_30, local_3c, shadow_1, &local_48, 0);
    a3->f0x0_64 = v9->f0x0_64;
    a3->f0x8_32 = v9->f0x8_32;
    *(uint64_u *)&local_30[8] = 0;
    v10 = *(uint64_u *)local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
