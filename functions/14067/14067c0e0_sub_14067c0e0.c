/* sub_14067c0e0 @ 0x14067c0e0
 * 617 bytes, 11 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14067c129 (indirect)
 *   0x14067c149 (indirect)
 *   0x14067c169 (indirect)
 *   0x14067c199 (indirect)
 *   0x14067c1b5 (indirect)
 *   0x14067c210 (indirect)
 *   0x14067c22c (indirect)
 *   0x14067c28b (indirect)
 *   0x14067c2c1 (indirect)
 *   0x14067c325 sub_14078eca0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14067c0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14067c0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067c0e0_1) == 48, "");

struct s_14078eca0_0; /* likely: accessed elsewhere (types.h) */

// 0x14067c0e0 sub_14067c0e0 (617 bytes)
// likely: that there is no result (heuristic)
void sub_14067c0e0(uint64_t a1, struct s_14067c0e0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v16, *v18, *v24, *v26, *v28;
    uint64_t v2, v3, v5, v7, v9, v11, v14, v17, v19, v22, v25, v30, v31;
    uint32_t v12, v15, v20, v23, v29;
    bool v13, v21, v27;
    struct s_14078eca0_0 *v32;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_98) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_58) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    v12 = *(uint32_u *)&g_1423b0d1c;
    v13 = v11 != 0;
    v14 = v13 ? v11 : (uint64_t)local_58;
    if (((uint8_t)v12 & 2) == 0) {
        v15 = v12;
    } else {
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(v14 + 8) = 0;
        v15 = *(uint32_u *)&g_1423b0d1c;
    }
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = v15 & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    v18 = *(ptr_u *)&g_1423b0dd8;
    if (v18 != NULL) {
        VCALL(v18, 52)(v18, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v19 = *(uint64_u *)&g_1423b0dd0;
    v20 = *(uint32_u *)&g_1423b0d1c;
    v21 = v19 != 0;
    v22 = v21 ? v19 : (uint64_t)local_48;
    if (((uint8_t)v20 & 2) == 0) {
        v23 = v20;
    } else {
        *(uint64_u *)v22 = 0;
        *(uint32_u *)(v22 + 8) = 0;
        v23 = *(uint32_u *)&g_1423b0d1c;
    }
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = v23 & 0xfffffffd;
    v24 = (void *)a2->f0x28_64;
    v25 = *(uint8_t *)v24;
    a2->f0x28_64 = (uint64_t)v24 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v26 = (void *)a2->f0x28_64;
    v27 = shadow_1 != 0;
    v28 = v26 + 1;
    shadow_1 = v27;
    a2->f0x28_64 = (uint64_t)v28;
    if (*(uint8_t *)v28 != 65) {
        v29 = v27;
    } else {
        v30 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v26 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v30, a2, 0) /* likely */;
        v29 = shadow_1;
    }
    v31 = local_b8;
    local_80 = local_b0;
    local_70 = local_a0;
    v32 = (struct s_14078eca0_0 *)shadow_0;
    local_60 = local_90;
    local_88 = v31;
    local_78 = local_a8;
    local_68 = local_98;
    *(uint32_u *)a3 = (uint32_t)sub_14078eca0(v32, &local_68, &local_78, &local_88, v13 ? v14 : 0, v21 ? v22 : 0, v29);
    return;
}
