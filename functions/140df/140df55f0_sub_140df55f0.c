/* sub_140df55f0 @ 0x140df55f0
 * 304 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df562a (indirect)
 *   0x140df5646 (indirect)
 *   0x140df5687 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb75c g_1424fb75c read 4
 *   0x1424fb774 g_1424fb774 read 4
 *   0x1424fb778 g_1424fb778 read 4
 *   0x1424fb77c g_1424fb77c read 4
 *   0x1424fb780 g_1424fb780 read 4
 * interface:
 *   signature: void sub_140df55f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df55f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df55f0_1) == 48, "");

// 0x140df55f0 sub_140df55f0 (304 bytes)
// likely: that there is no result (heuristic)
void sub_140df55f0(uint64_t a1, struct s_140df55f0_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v5, v8, v9, v11, v13, v15, v18;
    float v10, v12, v14, v16, v20;
    uint32_t v17, v19;
    uint8_t local_38[48];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_38;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = v5 + 20;
    v10 = *(float_u *)&g_1424fb778 + *(float_u *)v9;
    *(float_u *)v9 = v10;
    v11 = v5 + 24;
    v12 = *(float_u *)&g_1424fb774 + *(float_u *)v11;
    *(float_u *)v11 = v12;
    v13 = v5 + 28;
    v14 = *(float_u *)&g_1424fb77c + *(float_u *)v13;
    *(float_u *)v13 = v14;
    v15 = v5 + 32;
    v16 = *(float_u *)&g_1424fb780 + *(float_u *)v15;
    *(float_u *)v15 = v16;
    v17 = *(uint32_u *)&g_1424fb75c;
    v18 = v5 + 36;
    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)(v5 + 16) = v17;
    v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)v19));
    *(float_u *)v5 = v10 / v20;
    *(float_u *)(v5 + 4) = v12 / v20;
    *(float_u *)(v5 + 8) = v14 / v20;
    *(float_u *)(v5 + 12) = v16 / v20;
    return;
}
