/* sub_140e7ecb0 @ 0x140e7ecb0
 * 531 bytes, 12 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7ecfc (indirect)
 *   0x140e7ed18 (indirect)
 *   0x140e7ed51 (indirect)
 *   0x140e7ed75 (indirect)
 *   0x140e7ed99 (indirect)
 *   0x140e7edbd (indirect)
 *   0x140e7edf9 (indirect)
 *   0x140e7ee36 (indirect)
 *   0x140e7ee5b sub_140ee4ee0
 *   0x140e7ee6e sub_140324820
 *   0x140e7ee8a sub_140ea48a0
 *   0x140e7eea9 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7ecb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7ecb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ecb0_1) == 48, "");

// 0x140e7ecb0 sub_140e7ecb0 (531 bytes)
// likely: that there is no result (heuristic)
void sub_140e7ecb0(uint64_t a1, struct s_140e7ecb0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v16, *v17;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v15, v18, v20, v21, v22;
    int32_t v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    local_50 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    local_58 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_3 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v15 = *(uint64_u *)&g_1423b0dd0;
    v16 = (void *)a2->f0x28_64;
    v17 = v16 + 1;
    a2->f0x28_64 = (uint64_t)v17;
    if (*(uint8_t *)v17 == 65) {
        a2->f0x28_64 = (uint64_t)v16 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140ee4ee0(a1, v4 != 0 ? v4 : (uint64_t)&local_48, local_50, local_58, shadow_3, shadow_1, v15 != 0 ? v15 : (uint64_t)&local_38);
    local_30 = 0;
    v18 = local_38;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_38 = 0;
    }
    v19 = *(uint32_u *)local_40;
    if (v19 >= 1) {
        v20 = 0;
        v21 = (uint32_t)v19;
        do {
            sub_140ea48a0(local_48 + v20);
            v20 = v20 + 232;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v22 = local_48;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
