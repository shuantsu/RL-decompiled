/* sub_14067e040 @ 0x14067e040
 * 486 bytes, 11 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14067e097 (indirect)
 *   0x14067e0b3 (indirect)
 *   0x14067e0f0 (indirect)
 *   0x14067e110 (indirect)
 *   0x14067e138 (indirect)
 *   0x14067e15c (indirect)
 *   0x14067e194 (indirect)
 *   0x14067e1c4 sub_1406d9310
 *   0x14067e1d7 sub_140324820
 *   0x14067e1ed sub_140324820
 *   0x14067e203 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14067e040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405355d0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14067e040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e040_1) == 48, "");

struct s_1406d9310_0; /* likely: accessed elsewhere (types.h) */

// 0x14067e040 sub_14067e040 (486 bytes)
// likely: that there is no result (heuristic)
void sub_14067e040(struct s_1406d9310_0 *a1, struct s_14067e040_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v14, *v15;
    uint64_t v2, v4, v6, v8, v10, v12, v17, v18, v19;
    bool v13;
    uint32_t v16;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    local_38 = 0;
    local_30 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    local_48 = 0;
    local_40 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v13 = shadow_1 != 0;
    shadow_1 = v13;
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 != 65) {
        v16 = v13;
    } else {
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v16 = shadow_1;
    }
    local_58 = local_68;
    local_50 = local_60;
    sub_1406d9310(a1, v4 != 0 ? v4 : (uint64_t)&local_28, &local_38, &local_58, &local_48, v16);
    local_40 = 0;
    v17 = local_48;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v18 = local_38;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
