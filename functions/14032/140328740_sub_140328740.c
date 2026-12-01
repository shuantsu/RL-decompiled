/* sub_140328740 @ 0x140328740
 * 361 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140328789 (indirect)
 *   0x1403287bb (indirect)
 *   0x1403287d7 (indirect)
 *   0x140328818 (indirect)
 *   0x140328825 sub_140307630
 *   0x140328853 sub_140324820
 *   0x140328875 sub_140324820
 *   0x14032888e sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140328740(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140328740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328740_1) == 48, "");

// 0x140328740 sub_140328740 (361 bytes)
// likely: that there is no result (heuristic)
void sub_140328740(uint64_t a1, struct s_140328740_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10, v11, v12, v13, v14, v15;
    int32_t v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140307630(a1, &local_18, v6 != 0 ? v6 : (uint64_t)&local_28) /* likely */;
    v9 = *(uint32_u *)local_20;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = v10 + local_28;
            *(uint64_u *)(v12 + 8) = 0;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 16;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
