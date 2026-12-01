/* sub_14034c450 @ 0x14034c450
 * 412 bytes, 15 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034c4a1 (indirect)
 *   0x14034c4bd (indirect)
 *   0x14034c4fe (indirect)
 *   0x14034c529 (indirect)
 *   0x14034c556 sub_1402d7bd0
 *   0x14034c573 sub_140324c10
 *   0x14034c592 memcpy (import)
 *   0x14034c59d sub_1402d3fe0
 *   0x14034c5b2 sub_140324820
 *   0x14034c5cb sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034c450(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14034c450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c450_1) == 48, "");

// 0x14034c450 sub_14034c450 (412 bytes)
// likely: that there is no result (heuristic)
void sub_14034c450(uint64_t a1, struct s_14034c450_1 *a2, struct s_1402d3fe0_0 *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v11, v15, v17, v18, v19, v20;
    uint32_t v10;
    int32_t v12, v14, v16;
    bool v13;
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
    v10 = *(uint32_u *)local_20;
    if (v10 != 0) {
        v11 = v5 + 8;
        v12 = *(uint32_u *)v11;
        v13 = v12 == 0;
        v14 = v12 + (v13 ? v10 : v10 - 1);
        *(uint32_u *)v11 = v14;
        v15 = v5 + 12;
        v16 = *(uint32_u *)v15;
        if (v14 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v16, 2);
            *(uint32_u *)v15 = v17;
            v18 = *(uint64_u *)v5;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                *(uint64_u *)v5 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
            }
        }
        memcpy(*(uint64_u *)v5 + ((int64_t)(v13 ? v12 : v12 - 1) << 1), local_28, (int64_t)*(int32_u *)local_20 << 1) /* likely */;
    }
    sub_1402d3fe0(a3, v5);
    *(uint64_u *)local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v20 = local_18;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
