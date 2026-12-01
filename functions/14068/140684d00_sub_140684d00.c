/* sub_140684d00 @ 0x140684d00
 * 449 bytes, 5 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140684d3f (indirect)
 *   0x140684d60 (indirect)
 *   0x140684d8c (indirect)
 *   0x140684dcc (indirect)
 *   0x140684e13 (indirect)
 *   0x140684e2f (indirect)
 *   0x140684e73 (indirect)
 *   0x140684eae sub_140809d30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140684d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140684d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140684d00_1) == 48, "");

struct s_140809d30_0; /* likely: accessed elsewhere (types.h) */

// 0x140684d00 sub_140684d00 (449 bytes)
// likely: that there is no result (heuristic)
void sub_140684d00(struct s_140809d30_0 *a1, struct s_140684d00_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v15;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v16, v17, v18, v19;
    uint32_t v20;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_58 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_58) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    shadow_2 = shadow_2 != 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_3 = 0;
    shadow_1 = shadow_1 != 0;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v12 = *(ptr_u *)&g_1423b0dd8;
    if (v12 != NULL) {
        VCALL(v12, 52)(v12, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v13 = *(uint64_u *)&g_1423b0dd0;
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 == 65) {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
    }
    v17 = local_50;
    v18 = shadow_2;
    v19 = local_58;
    local_30 = local_48;
    v20 = shadow_1;
    local_38 = v17;
    *(uint64_u *)a3 = sub_140809d30(a1, v19, &local_38, v18, v20, v13 != 0 ? v13 : (uint64_t)&shadow_3);
    return;
}
