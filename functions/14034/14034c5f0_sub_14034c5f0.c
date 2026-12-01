/* sub_14034c5f0 @ 0x14034c5f0
 * 500 bytes, 19 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034c641 (indirect)
 *   0x14034c65d (indirect)
 *   0x14034c69e (indirect)
 *   0x14034c6c9 (indirect)
 *   0x14034c6f1 sub_1402d7bd0
 *   0x14034c70e sub_140324c10
 *   0x14034c74e sub_1402d7bd0
 *   0x14034c76b sub_140324c10
 *   0x14034c78a memcpy (import)
 *   0x14034c795 sub_1402d3fe0
 *   0x14034c7aa sub_140324820
 *   0x14034c7c3 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034c5f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14034c5f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c5f0_1) == 48, "");

// 0x14034c5f0 sub_14034c5f0 (500 bytes)
// likely: that there is no result (heuristic)
void sub_14034c5f0(uint64_t a1, struct s_14034c5f0_1 *a2, struct s_1402d3fe0_0 *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10, v13, v15, v16, v22, v23, v24, v25;
    int32_t v11, v12, v14, v18, v20, v21;
    uint32_t v17;
    bool v19;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_18;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = v5 + 8;
    v11 = *(uint32_u *)v10;
    v12 = -(int32_t)(v11 != 0) + (v11 + 2);
    *(uint32_u *)v10 = v12;
    v13 = v5 + 12;
    v14 = *(uint32_u *)v13;
    if (v12 > v14) {
        v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v14, 2);
        *(uint32_u *)v13 = v15;
        v16 = *(uint64_u *)v5;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            *(uint64_u *)v5 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(*(uint64_u *)v5 + ((int64_t)(v11 == 0 ? v11 : v11 - 1) << 1)) = 32;
    v17 = *(uint32_u *)local_20;
    if (v17 != 0) {
        v18 = *(uint32_u *)v10;
        v19 = v18 == 0;
        v20 = v18 + (v19 ? v17 : v17 - 1);
        *(uint32_u *)v10 = v20;
        v21 = *(uint32_u *)v13;
        if (v20 > v21) {
            v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
            *(uint32_u *)v13 = v22;
            v23 = *(uint64_u *)v5;
            if (v23 != 0 || (int32_t)v22 >= 1) {
                *(uint64_u *)v5 = sub_140324c10(v23, (uint32_t)(v22 << 1), 8) /* likely */;
            }
        }
        memcpy(*(uint64_u *)v5 + ((int64_t)(v19 ? v18 : v18 - 1) << 1), local_28, (int64_t)*(int32_u *)local_20 << 1) /* likely */;
    }
    sub_1402d3fe0(a3, v5);
    *(uint64_u *)local_20 = 0;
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
