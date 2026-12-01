/* sub_14034db20 @ 0x14034db20
 * 468 bytes, 16 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034db64 (indirect)
 *   0x14034db93 (indirect)
 *   0x14034dbaf (indirect)
 *   0x14034dbec (indirect)
 *   0x14034dc10 (indirect)
 *   0x14034dc4a (indirect)
 *   0x14034dc67 sub_1403974b0
 *   0x14034dc7a sub_140324820
 *   0x14034dca2 sub_140324820
 *   0x14034dcc2 sub_140324820
 *   0x14034dcd8 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034db20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034db20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034db20_1) == 48, "");

// 0x14034db20 sub_14034db20 (468 bytes)
// likely: that there is no result (heuristic)
void sub_14034db20(uint64_t a1, struct s_14034db20_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v13;
    uint64_t v2, v4, v6, v8, v10, v14, v15, v17, v18, v19, v20, v21, v22;
    bool v11;
    int32_t v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    shadow_1 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v11 = shadow_1 != 0;
    shadow_1 = v11;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 != 65) {
        v14 = v11;
    } else {
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, v11) /* likely */;
        v14 = shadow_1;
    }
    sub_1403974b0(&local_28, v6 != 0 ? v6 : (uint64_t)&local_48, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v14);
    *(uint64_u *)local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_38 = 0;
    }
    v16 = *(uint32_u *)local_40;
    if (v16 >= 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = v17 + local_48;
            *(uint64_u *)(v19 + 8) = 0;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            v17 = v17 + 16;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v21 = local_48;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_48 = 0;
    }
    local_20 = 0;
    v22 = local_28;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
