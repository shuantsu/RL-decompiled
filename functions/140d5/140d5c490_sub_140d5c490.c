/* sub_140d5c490 @ 0x140d5c490
 * 494 bytes, 11 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5c4eb (indirect)
 *   0x140d5c52c (indirect)
 *   0x140d5c56d (indirect)
 *   0x140d5c5b0 (indirect)
 *   0x140d5c5ed (indirect)
 *   0x140d5c600 sub_140d74070
 *   0x140d5c618 sub_140324820
 *   0x140d5c62e sub_140324820
 *   0x140d5c644 sub_140324820
 *   0x140d5c65a sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d5c490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d74070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d5c490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5c490_1) == 48, "");

struct s_140d74070_0; /* likely: accessed elsewhere (types.h) */

// 0x140d5c490 sub_140d5c490 (494 bytes)
// likely: that there is no result (heuristic)
void sub_140d5c490(struct s_140d74070_0 *a1, struct s_140d5c490_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v10, *v13, *v14;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12, v15, v16, v17, v18;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v12 = *(uint64_u *)&g_1423b0dd0;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140d74070(a1, v3 != 0 ? v3 : (uint64_t)&local_38, v6 != 0 ? v6 : (uint64_t)&local_48, v9 != 0 ? v9 : (uint64_t)&local_58, v12 != 0 ? v12 : (uint64_t)&local_68);
    local_60 = 0;
    v15 = local_68;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v16 = local_58;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_58 = 0;
    }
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
    }
    return;
}
