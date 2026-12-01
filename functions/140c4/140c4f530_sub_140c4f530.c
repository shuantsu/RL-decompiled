/* sub_140c4f530 @ 0x140c4f530
 * 514 bytes, 11 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4f580 (indirect)
 *   0x140c4f59c (indirect)
 *   0x140c4f5e4 (indirect)
 *   0x140c4f600 (indirect)
 *   0x140c4f645 (indirect)
 *   0x140c4f661 (indirect)
 *   0x140c4f6a3 (indirect)
 *   0x140c4f6bf (indirect)
 *   0x140c4f700 (indirect)
 *   0x140c4f713 sub_140cff8d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4f530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cff8d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c4f530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4f530_1) == 48, "");

struct s_140cff8d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c4f530 sub_140c4f530 (514 bytes)
// likely: that there is no result (heuristic)
void sub_140c4f530(struct s_140cff8d0_0 *a1, struct s_140c4f530_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v19;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v20;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_3 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_38 = 0;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v12 = *(ptr_u *)&g_1423b0dd8;
    if (v12 != NULL) {
        VCALL(v12, 52)(v12, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v13 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_34 = 0;
    v14 = (void *)a2->f0x28_64;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_34) /* likely */;
    v16 = *(ptr_u *)&g_1423b0dd8;
    if (v16 != NULL) {
        VCALL(v16, 52)(v16, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v17 = *(uint64_u *)&g_1423b0dd0;
    v18 = (void *)a2->f0x28_64;
    v19 = v18 + 1;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 == 65) {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
    }
    sub_140cff8d0(a1, v5 != 0 ? v5 : (uint64_t)&shadow_1, v9 != 0 ? v9 : (uint64_t)&shadow_3, v13 != 0 ? v13 : (uint64_t)&local_38, v17 != 0 ? v17 : (uint64_t)&local_34);
    return;
}
