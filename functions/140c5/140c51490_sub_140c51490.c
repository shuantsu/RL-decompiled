/* sub_140c51490 @ 0x140c51490
 * 353 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c514de (indirect)
 *   0x140c51509 (indirect)
 *   0x140c51534 (indirect)
 *   0x140c51548 sub_140cffff0
 *   0x140c51554 sub_140c6adf0
 *   0x140c51569 sub_140324820
 *   0x140c51594 sub_140324820
 *   0x140c515b7 sub_140324820
 *   0x140c515d0 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|arg|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c51490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cffff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c6adf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c51490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51490_1) == 48, "");

struct s_140cffff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c6adf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140c51490 sub_140c51490 (353 bytes)
// likely: that there is no result (heuristic)
void sub_140c51490(struct s_140cffff0_0 *a1, struct s_140c51490_1 *a2, struct s_140c6adf0_0 *a3)
{
    void *v1, *v3, *v5, *v6, *v12;
    uint64_t v2, v4, v7, v9, v10, v11, v13, v14, v15;
    int32_t v8;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;

    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140c6adf0(a3, sub_140cffff0(a1, local_38, &local_48, &local_58));
    local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v8 = *(uint32_u *)local_50;
    if (v8 >= 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = v9 + local_58;
            *(uint64_u *)(v11 + 24) = 0;
            v12 = (void *)(v11 + 16);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v9 = v9 + 40;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v14 = local_58;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
