/* sub_140e72640 @ 0x140e72640
 * 453 bytes, 19 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7268c (indirect)
 *   0x140e726d1 (indirect)
 *   0x140e726ed (indirect)
 *   0x140e7272e (indirect)
 *   0x140e7274e sub_1402d7bd0
 *   0x140e7276d sub_140324c10
 *   0x140e72787 sub_14071a960
 *   0x140e727d1 sub_140324820
 *   0x140e727ea sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e72640(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e72640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72640_1) == 48, "");

// 0x140e72640 sub_140e72640 (453 bytes)
// likely: that there is no result (heuristic)
void sub_140e72640(uint64_t a1, struct s_140e72640_1 *a2)
{
    void *v1, *v5, *v7, *v10, *v11;
    uint64_t v2, v3, v4, v6, v8, v9, v12, v14, v16, v19, v20, v21, v24, v25;
    int32_t v13, v15, v17, v18, v22, v23;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_18;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = v8 != 0 ? v8 : (uint64_t)&local_28;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = v4 + 8;
    v13 = *(uint32_u *)v12;
    v14 = v9 + 8;
    v15 = *(uint32_u *)v14;
    if (v13 <= v15) {
        if (v13 < v15) {
            sub_14071a960(v9, (uint32_t)v13, (uint32_t)(v15 - v13), 1);
        }
    } else {
        *(uint32_u *)v14 = v13;
        v16 = v9 + 12;
        v17 = *(uint32_u *)v16;
        if (v13 > v17) {
            v18 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v17, 16);
            *(uint32_u *)v16 = v18;
            v19 = *(uint64_u *)v9;
            if (v19 != 0 || v18 >= 1) {
                *(uint64_u *)v9 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
            }
        }
    }
    if (*(int32_u *)v12 >= 1) {
        v20 = 0;
        v21 = 0;
        v22 = 0;
        do {
            *(uint128_u *)(v21 + *(uint64_u *)v9) = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)v4 + v20) + 104);
            v23 = v22 + 1;
            v20 = v20 + 8;
            v21 = v21 + 16;
            v22 = v23;
        } while (v22 < *(int32_u *)v12);
    }
    local_20 = 0;
    v24 = local_28;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v25 = local_18;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return;
}
