/* sub_140d59d30 @ 0x140d59d30
 * 411 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d59d79 (indirect)
 *   0x140d59dab (indirect)
 *   0x140d59dc7 (indirect)
 *   0x140d59e08 (indirect)
 *   0x140d59e15 sub_140d70c40
 *   0x140d59e44 sub_140324820
 *   0x140d59e5d sub_140324820
 *   0x140d59e75 sub_140324820
 *   0x140d59e97 sub_140324820
 *   0x140d59eb0 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d59d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d70c40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d59d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d59d30_1) == 48, "");

struct s_140d70c40_0; /* likely: accessed elsewhere (types.h) */

// 0x140d59d30 sub_140d59d30 (411 bytes)
// likely: that there is no result (heuristic)
void sub_140d59d30(struct s_140d70c40_0 *a1, struct s_140d59d30_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v13, *v15;
    uint64_t v2, v4, v6, v10, v11, v12, v14, v16, v17, v18, v19;
    int32_t v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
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
    sub_140d70c40(a1, &local_18, v6 != 0 ? v6 : (uint64_t)&local_28);
    v9 = *(uint32_u *)local_20;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = v10 + local_28;
            *(uint64_u *)(v12 + 40) = 0;
            v13 = (void *)(v12 + 32);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            *(uint64_u *)(v12 + 24) = 0;
            v15 = (void *)(v12 + 16);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            *(uint64_u *)(v12 + 8) = 0;
            v17 = *(uint64_u *)v12;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 56;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v19 = local_18;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
