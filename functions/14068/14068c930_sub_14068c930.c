/* sub_14068c930 @ 0x14068c930
 * 290 bytes, 3 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068c974 (indirect)
 *   0x14068c995 (indirect)
 *   0x14068c9b6 (indirect)
 *   0x14068c9e1 (indirect)
 *   0x14068ca31 sub_14064ea00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14068c930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064ea00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14068c930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068c930_1) == 48, "");

struct s_14064ea00_0; /* likely: accessed elsewhere (types.h) */

// 0x14068c930 sub_14068c930 (290 bytes)
// likely: that there is no result (heuristic)
void sub_14068c930(struct s_14064ea00_0 *a1, struct s_14068c930_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v10, v12, v14;
    uint32_t v11, v13, v15;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_48) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = local_60;
    local_38 = local_68;
    v12 = local_58;
    local_30 = v11;
    v13 = local_50;
    local_28 = v12;
    v14 = local_48;
    local_20 = v13;
    v15 = local_40;
    local_18 = v14;
    local_10 = v15;
    *(uint32_u *)a3 = (uint32_t)sub_14064ea00(a1, &local_18, &local_28, &local_38);
    return;
}
