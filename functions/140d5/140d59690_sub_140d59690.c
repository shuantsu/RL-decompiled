/* sub_140d59690 @ 0x140d59690
 * 479 bytes, 11 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d596e5 (indirect)
 *   0x140d59726 (indirect)
 *   0x140d59767 (indirect)
 *   0x140d5979d (indirect)
 *   0x140d597c8 (indirect)
 *   0x140d5980f sub_140d8e2a0
 *   0x140d59822 sub_140324820
 *   0x140d59838 sub_140324820
 *   0x140d5984e sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d7d8 g_141e2d7d8 stored
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250f700 g_14250f700 read 8
 * interface:
 *   signature: void sub_140d59690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d59690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d59690_1) == 48, "");

struct s_140d59690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d59690_32) == 88, "");

// 0x140d59690 sub_140d59690 (479 bytes)
// likely: that there is no result (heuristic)
void sub_140d59690(uint64_t a1, struct s_140d59690_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v12, *v13, *v15;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v16, v17, v18;
    struct s_140d59690_32 *v14;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_98 = 0;
    local_90 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_a8 = 0;
    local_a0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v14 = *(ptr_u *)&g_14250f700;
    if (v14 != NULL) {
        v15 = (void *)v14->f0x50_64;
        local_78 = (uint64_t)&g_141e2d7d8;
        local_70 = a1;
        local_68 = shadow_1;
        local_64 = *(uint32_u *)&local_80[4];
        local_40 = (uint64_t)&local_78;
        sub_140d8e2a0(v15, v3 != 0 ? v3 : (uint64_t)&local_88, v6 != 0 ? v6 : (uint64_t)&local_98, v9 != 0 ? v9 : (uint64_t)&local_a8, &local_78);
    }
    local_a0 = 0;
    v16 = local_a8;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_a8 = 0;
    }
    local_90 = 0;
    v17 = local_98;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_98 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v18 = local_88;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
