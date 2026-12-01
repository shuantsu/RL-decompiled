/* sub_140667c60 @ 0x140667c60
 * 428 bytes, 3 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140667ca3 (indirect)
 *   0x140667cc6 (indirect)
 *   0x140667cea (indirect)
 *   0x140667d0d (indirect)
 *   0x140667d30 (indirect)
 *   0x140667d5e (indirect)
 *   0x140667d8c (indirect)
 *   0x140667dc1 (indirect)
 *   0x140667df2 sub_140906b90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140667c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140906b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140667c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140667c60_1) == 48, "");

struct s_140906b90_0; /* likely: accessed elsewhere (types.h) */

// 0x140667c60 sub_140667c60 (428 bytes)
// likely: that there is no result (heuristic)
void sub_140667c60(struct s_140906b90_0 *a1, struct s_140667c60_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v13, *v16, *v18, *v20;
    uint64_t v2, v3, v5, v7, v9, v11, v14, v17, v22;
    uint32_t v12, v15, v21;
    bool v19;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_20 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_20) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_30 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_30) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_28 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_34 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_34) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_38 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v12 = local_38;
    shadow_3 = 0;
    local_38 = v12 != 0;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v15 = shadow_3;
    shadow_1 = 0;
    shadow_3 = v15 != 0;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v18 = (void *)a2->f0x28_64;
    v19 = shadow_1 != 0;
    v20 = v18 + 1;
    shadow_1 = v19;
    a2->f0x28_64 = (uint64_t)v20;
    if (*(uint8_t *)v20 != 65) {
        v21 = v19;
    } else {
        v22 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v22, a2, 0) /* likely */;
        v21 = shadow_1;
    }
    sub_140906b90(a1, local_20, local_30, local_28, local_34, local_38, shadow_3, v21) /* likely */;
    return;
}
