/* sub_140356e30 @ 0x140356e30
 * 610 bytes, 20 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140356e81 (indirect)
 *   0x140356e9d (indirect)
 *   0x140356ee1 (indirect)
 *   0x140356efd (indirect)
 *   0x140356f34 sub_140324c10
 *   0x140356f55 memcpy (import)
 *   0x140356f7f (indirect)
 *   0x140356fad (indirect)
 *   0x140356fe7 (indirect)
 *   0x140356ff7 sub_140394b00
 *   0x14035700a sub_140324820
 *   0x140357020 sub_140324820
 *   0x140357052 sub_140324820
 *   0x140357072 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b60580 g_141b60580 arg
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140356e30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140356e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140356e30_1) == 48, "");

// 0x140356e30 sub_140356e30 (610 bytes)
// likely: that there is no result (heuristic)
void sub_140356e30(uint64_t a1, struct s_140356e30_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v11, *v13, *v16, *v17;
    uint64_t v2, v4, v6, v8, v9, v12, v14, v18, v19, v20, v22, v23, v24, v25, v26;
    int32_t v10, v21;
    bool v15;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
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
    local_48 = 0;
    *(uint32_u *)local_40 = 2;
    *(uint32_u *)&local_40[4] = 2;
    v9 = sub_140324c10(0, 4, 8) /* likely */;
    local_48 = v9;
    v10 = *(uint32_u *)local_40;
    if (v10 != 0) {
        memcpy(v9, &g_141b60580, (int64_t)v10 << 1) /* likely */;
    }
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v15 = shadow_1 != 0;
    shadow_1 = v15;
    v16 = (void *)a2->f0x28_64;
    v17 = v16 + 1;
    a2->f0x28_64 = (uint64_t)v17;
    if (*(uint8_t *)v17 != 65) {
        v18 = v15;
    } else {
        a2->f0x28_64 = (uint64_t)v16 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, v15) /* likely */;
        v18 = shadow_1;
    }
    sub_140394b00(v4 != 0 ? v4 : (uint64_t)&local_38, v8 != 0 ? v8 : (uint64_t)&local_28, &local_48, v18);
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_48 = 0;
    }
    local_20 = 0;
    v20 = local_28;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_28 = 0;
    }
    v21 = *(uint32_u *)local_30;
    if (v21 >= 1) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = v22 + local_38;
            *(uint64_u *)(v24 + 8) = 0;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)v24 = 0;
            }
            v22 = v22 + 16;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v26 = local_38;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return;
}
