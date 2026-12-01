/* sub_140e05680 @ 0x140e05680
 * 329 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f76d0
 * calls:
 *   0x140e056cd (indirect)
 *   0x140e05712 (indirect)
 *   0x140e05750 (indirect)
 *   0x140e05770 sub_140e12e70
 *   0x140e05797 sub_140324820
 *   0x140e057b0 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515478 g_142515478 read|write 8
 *   0x142515480 g_142515480 read|write 4
 * interface:
 *   signature: void sub_140e05680(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e05680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05680_1) == 48, "");

// 0x140e05680 sub_140e05680 (329 bytes)
// likely: that there is no result (heuristic)
void sub_140e05680(uint64_t a1, struct s_140e05680_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v3, v5, v6, v10, v11, v12;
    uint32_t v9;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = *(uint32_u *)&g_142515480;
    if (((uint8_t)v9 & 1) != 0) {
        v10 = *(uint64_u *)&g_142515478;
    } else {
        *(uint32_u *)&g_142515480 = v9 | 1;
        v10 = sub_140e12e70(shadow_1, v3 != 0 ? v3 : (uint64_t)&local_28, v6 != 0 ? v6 : (uint64_t)&local_38);
        *(uint64_u *)&g_142515478 = v10;
    }
    *(uint64_u *)a3 = v10;
    local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
