/* sub_14069cd80 @ 0x14069cd80
 * 659 bytes, 7 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069cdcb (indirect)
 *   0x14069cde7 (indirect)
 *   0x14069ce1c (indirect)
 *   0x14069ce3c (indirect)
 *   0x14069ce5f (indirect)
 *   0x14069ce82 (indirect)
 *   0x14069cea9 (indirect)
 *   0x14069cee6 (indirect)
 *   0x14069ceef (indirect)
 *   0x14069cf1e (indirect)
 *   0x14069cf48 (indirect)
 *   0x14069cf7d (indirect)
 *   0x14069cff9 sub_140805990
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14069cd80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14069cd80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069cd80_1) == 48, "");

struct s_14069cd80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069cd80_0) == 8, "");

// 0x14069cd80 sub_14069cd80 (659 bytes)
// likely: that there is no result (heuristic)
void sub_14069cd80(struct s_14069cd80_0 *a1, struct s_14069cd80_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v17, *v20, *v22, *v24, *v26;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v18, v21, v23, v28, v31;
    uint32_t v16, v27, v29, v30, v32, v33, v34, v35;
    uint128_t v19;
    bool v25;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_48) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_a0) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_b8 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v12 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v14 = (void *)a2->f0x28_64;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_b0) /* likely */;
    v16 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v16 & 2) != 0) {
        local_b0 = 0;
        local_a8 = 0;
    }
    shadow_2 = 0;
    *(uint32_u *)&g_1423b0d1c = v16 & 0xfffffffd;
    v17 = (void *)a2->f0x28_64;
    v18 = *(uint8_t *)v17;
    a2->f0x28_64 = (uint64_t)v17 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v19 = VCALL(a1, 82)(a1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v20 = (void *)a2->f0x28_64;
    shadow_1 = v19;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v22 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v23 = *(uint8_t *)v22;
    a2->f0x28_64 = (uint64_t)v22 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v23 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v24 = (void *)a2->f0x28_64;
    v25 = shadow_0 != 0;
    v26 = v24 + 1;
    shadow_0 = v25;
    a2->f0x28_64 = (uint64_t)v26;
    if (*(uint8_t *)v26 != 65) {
        v27 = v25;
    } else {
        v28 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v24 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v28, a2, 0) /* likely */;
        v27 = shadow_0;
    }
    v29 = local_a8;
    v30 = shadow_2;
    local_78 = local_b0;
    local_68 = local_a0;
    v31 = local_90;
    local_70 = v29;
    v32 = local_98;
    local_58 = v31;
    v33 = shadow_1;
    v34 = shadow_3;
    v35 = local_b8;
    local_60 = v32;
    local_50 = local_88;
    *(uint32_u *)a3 = (uint32_t)sub_140805990(a1, v5 != 0 ? v5 : (uint64_t)local_48, &local_58, &local_68, v35, v34, &local_78, v30, v33, v27);
    return;
}
