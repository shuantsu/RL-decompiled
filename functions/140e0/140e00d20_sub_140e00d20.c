/* sub_140e00d20 @ 0x140e00d20
 * 472 bytes, 21 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e00d6e (indirect)
 *   0x140e00d9d (indirect)
 *   0x140e00db9 (indirect)
 *   0x140e00df9 (indirect)
 *   0x140e00e13 sub_14039caf0
 *   0x140e00e25 sub_140397080
 *   0x140e00e42 sub_1403974b0
 *   0x140e00e5c sub_140324820
 *   0x140e00e71 sub_140324820
 *   0x140e00ea2 sub_140324820
 *   0x140e00ec2 sub_140324820
 *   0x140e00ed8 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e54e88 g_141e54e88 arg
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e00d20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e00d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e00d20_1) == 48, "");

// 0x140e00d20 sub_140e00d20 (472 bytes)
// likely: that there is no result (heuristic)
void sub_140e00d20(uint64_t a1, struct s_140e00d20_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v9;
    uint64_t v2, v4, v6, v10, v12, v14, v15, v16, v17, v18, v19;
    uint32_t v11;
    int32_t v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_38 = 0;
    local_30 = 0;
    v9 = (void *)(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0);
    if ((uint32_t)sub_140397080(sub_14039caf0(), v9, &local_38, 0) == 0) {
        local_30 = 0;
        v10 = local_38;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v11 = 0;
    } else {
        v11 = (int32_t)sub_1403974b0(&local_38, v6 != 0 ? v6 : (uint64_t)&local_28, &g_141e54e88, 1) > 0;
        local_30 = 0;
        v12 = local_38;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    *(uint32_u *)a3 = v11;
    v13 = *(uint32_u *)local_20;
    if (v13 >= 1) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = v14 + local_28;
            *(uint64_u *)(v16 + 8) = 0;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            v14 = v14 + 16;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v19 = local_18;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
