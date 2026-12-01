/* sub_140de4640 @ 0x140de4640
 * 453 bytes, 14 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de468c (indirect)
 *   0x140de46be (indirect)
 *   0x140de4703 (indirect)
 *   0x140de471f (indirect)
 *   0x140de4760 (indirect)
 *   0x140de476f sub_140e1c3d0
 *   0x140de477c sub_140e0fae0
 *   0x140de47a7 sub_140324820
 *   0x140de47c0 sub_140324820
 *   0x140de47e6 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de4640(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de4640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4640_1) == 48, "");

// 0x140de4640 sub_140de4640 (453 bytes)
// likely: that there is no result (heuristic)
void sub_140de4640(uint64_t a1, struct s_140de4640_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v8, *v10, *v11, *v16, *v18;
    uint64_t v2, v4, v5, v7, v9, v13, v14, v15, v17, v19, v20;
    int32_t v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140e1c3d0(a1, shadow_1, v5 != 0 ? v5 : (uint64_t)&local_38, v9 != 0 ? v9 : (uint64_t)&local_28);
    sub_140e0fae0(&local_28);
    v12 = *(uint32_u *)local_30;
    if (v12 >= 1) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = v13 + local_38;
            *(uint64_u *)(v15 + 128) = 0;
            v16 = (void *)(v15 + 120);
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            *(uint64_u *)(v15 + 56) = 0;
            v18 = (void *)(v15 + 48);
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            v13 = v13 + 152;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v20 = local_38;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
