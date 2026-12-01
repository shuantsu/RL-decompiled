/* sub_140bce670 @ 0x140bce670
 * 666 bytes, 19 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bce6c6 (indirect)
 *   0x140bce6f5 (indirect)
 *   0x140bce711 (indirect)
 *   0x140bce750 (indirect)
 *   0x140bce76c (indirect)
 *   0x140bce7b0 (indirect)
 *   0x140bce7cc (indirect)
 *   0x140bce817 (indirect)
 *   0x140bce833 (indirect)
 *   0x140bce873 (indirect)
 *   0x140bce88c sub_140c2d1a0
 *   0x140bce8a4 sub_140324820
 *   0x140bce8ba sub_140324820
 *   0x140bce8d0 sub_140324820
 *   0x140bce8e6 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bce670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2d1a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bce670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce670_1) == 48, "");

struct s_140c2d1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bce670 sub_140bce670 (666 bytes)
// likely: that there is no result (heuristic)
void sub_140bce670(struct s_140c2d1a0_0 *a1, struct s_140bce670_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v10, *v13, *v15, *v17, *v19, *v21, *v22;
    uint64_t v2, v4, v6, v7, v9, v11, v12, v14, v16, v18, v20, v23, v24, v25, v26;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_48 = 0;
    local_40 = 0;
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
    v7 = v6 != 0 ? v6 : (uint64_t)&local_48;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    v12 = v11 != 0 ? v11 : (uint64_t)&shadow_1;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v17 = (void *)a2->f0x28_64;
    v18 = *(uint8_t *)v17;
    a2->f0x28_64 = (uint64_t)v17 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v19 = *(ptr_u *)&g_1423b0dd8;
    if (v19 != NULL) {
        VCALL(v19, 52)(v19, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v20 = *(uint64_u *)&g_1423b0dd0;
    v21 = (void *)a2->f0x28_64;
    v22 = v21 + 1;
    a2->f0x28_64 = (uint64_t)v22;
    if (*(uint8_t *)v22 == 65) {
        a2->f0x28_64 = (uint64_t)v21 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140c2d1a0(a1, &local_38, v7, v12, v16 != 0 ? v16 : (uint64_t)&local_58, v20 != 0 ? v20 : (uint64_t)&local_68);
    local_60 = 0;
    v23 = local_68;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v24 = local_58;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v25 = local_48;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v26 = local_38;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return;
}
