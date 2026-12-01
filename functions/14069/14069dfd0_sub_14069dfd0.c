/* sub_14069dfd0 @ 0x14069dfd0
 * 516 bytes, 5 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069e00e (indirect)
 *   0x14069e02e (indirect)
 *   0x14069e04e (indirect)
 *   0x14069e06e (indirect)
 *   0x14069e095 (indirect)
 *   0x14069e0bc (indirect)
 *   0x14069e0ee (indirect)
 *   0x14069e10a (indirect)
 *   0x14069e14a (indirect)
 *   0x14069e1bf sub_1405cdff0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14069dfd0(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14069dfd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069dfd0_1) == 48, "");

// 0x14069dfd0 sub_14069dfd0 (516 bytes)
// likely: that there is no result (heuristic)
void sub_14069dfd0(uint64_t a1, struct s_14069dfd0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v19;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v20, v23, v25, v27;
    uint32_t v21, v22, v24, v26, v28, v29;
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
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_78) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v10 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v12 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v14 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v16 = *(ptr_u *)&g_1423b0dd8;
    if (v16 != NULL) {
        VCALL(v16, 52)(v16, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v17 = *(uint64_u *)&g_1423b0dd0;
    v18 = (void *)a2->f0x28_64;
    v19 = v18 + 1;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 == 65) {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
    }
    v21 = local_a0;
    v22 = shadow_3;
    local_68 = local_a8;
    v23 = local_98;
    local_60 = v21;
    v24 = local_90;
    local_58 = v23;
    v25 = local_88;
    local_50 = v24;
    v26 = local_80;
    local_48 = v25;
    v27 = local_78;
    local_40 = v26;
    v28 = local_70;
    local_38 = v27;
    v29 = shadow_2;
    local_30 = v28;
    *(uint32_u *)a3 = (uint32_t)sub_1405cdff0(a1, &local_38, &local_48, &local_58, &local_68, v22, v29, v17 != 0 ? v17 : (uint64_t)&shadow_1);
    return;
}
