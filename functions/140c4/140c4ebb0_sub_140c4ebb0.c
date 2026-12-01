/* sub_140c4ebb0 @ 0x140c4ebb0
 * 324 bytes, 3 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4ebec (indirect)
 *   0x140c4ec12 (indirect)
 *   0x140c4ec38 (indirect)
 *   0x140c4ec5d (indirect)
 *   0x140c4ec82 (indirect)
 *   0x140c4ecb9 (indirect)
 *   0x140c4ece1 sub_140ce5750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4ebb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4ebb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4ebb0_1) == 48, "");

// 0x140c4ebb0 sub_140c4ebb0 (324 bytes)
// likely: that there is no result (heuristic)
void sub_140c4ebb0(void *a1, struct s_140c4ebb0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14;
    uint64_t v2, v3, v5, v7, v9, v11, v16, v19, v20;
    bool v13;
    uint32_t v15, v17;
    uint8_t v18;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_24 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_24) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_20 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_20) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_28 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v10 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = shadow_3 != 0;
    v14 = v12 + 1;
    shadow_3 = v13;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 != 65) {
        v15 = v13;
    } else {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
        v15 = shadow_3;
    }
    v17 = local_28;
    v18 = shadow_1;
    v19 = local_20;
    v20 = local_24;
    local_30 = v15;
    local_38 = v17;
    sub_140ce5750(a1, v20, v19, v18) /* likely */;
    return;
}
