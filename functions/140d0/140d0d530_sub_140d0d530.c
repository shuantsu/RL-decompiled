/* sub_140d0d530 @ 0x140d0d530
 * 384 bytes, 14 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0d570 (indirect)
 *   0x140d0d5a2 (indirect)
 *   0x140d0d5ca (indirect)
 *   0x140d0d5f2 (indirect)
 *   0x140d0d61d (indirect)
 *   0x140d0d62f sub_140324820
 *   0x140d0d645 sub_140324820
 *   0x140d0d673 sub_140324820
 *   0x140d0d694 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0d530(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0d530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d530_1) == 48, "");

// 0x140d0d530 sub_140d0d530 (384 bytes)
// likely: that there is no result (heuristic)
void sub_140d0d530(uint64_t a1, struct s_140d0d530_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v17;
    uint64_t v2, v4, v6, v8, v11, v12, v14, v15, v16, v18, v19;
    int32_t v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_28 = 0;
    local_20 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    local_38 = 0;
    local_30 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = 0;
    local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_28 = 0;
    }
    v13 = *(uint32_u *)local_40;
    if (v13 >= 1) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = v14 + local_48;
            *(uint64_u *)(v16 + 56) = 0;
            v17 = (void *)(v16 + 48);
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v14 = v14 + 72;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
