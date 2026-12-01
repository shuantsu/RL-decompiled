/* sub_1403659b0 @ 0x1403659b0
 * 540 bytes, 9 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403659ec (indirect)
 *   0x140365a18 (indirect)
 *   0x140365a34 (indirect)
 *   0x140365a76 (indirect)
 *   0x140365a92 (indirect)
 *   0x140365ad4 (indirect)
 *   0x140365af0 (indirect)
 *   0x140365b31 (indirect)
 *   0x140365b44 sub_14036c520
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_1403659b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403659b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403659b0_1) == 48, "");

// 0x1403659b0 sub_1403659b0 (540 bytes)
// likely: that there is no result (heuristic)
void sub_1403659b0(uint64_t a1, struct s_1403659b0_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v10, *v13, *v15, *v18, *v19;
    uint64_t v2, v4, v6, v7, v9, v11, v12, v14, v16, v17, v20;
    uint32_t v21, v22, v23, v24, v25, v26;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_58) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = v6 != 0 ? v6 : (uint64_t)local_88;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v12 = v11 != 0 ? v11 : (uint64_t)local_78;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, local_68) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    v17 = v16 != 0 ? v16 : (uint64_t)local_68;
    v18 = (void *)a2->f0x28_64;
    v19 = v18 + 1;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 == 65) {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
    }
    sub_14036c520(&local_48, local_58, &g_1423e7980);
    v21 = local_44;
    v22 = local_40;
    *(uint32_u *)v7 = local_48;
    *(uint32_u *)(v7 + 4) = v21;
    *(uint32_u *)(v7 + 8) = v22;
    v23 = local_34;
    v24 = local_30;
    *(uint32_u *)v12 = local_38;
    *(uint32_u *)(v12 + 4) = v23;
    *(uint32_u *)(v12 + 8) = v24;
    v25 = local_24;
    v26 = local_20;
    *(uint32_u *)v17 = local_28;
    *(uint32_u *)(v17 + 4) = v25;
    *(uint32_u *)(v17 + 8) = v26;
    return;
}
