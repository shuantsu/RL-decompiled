/* sub_140e91830 @ 0x140e91830
 * 488 bytes, 7 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9187f (indirect)
 *   0x140e918a7 (indirect)
 *   0x140e918ee (indirect)
 *   0x140e91935 (indirect)
 *   0x140e91976 (indirect)
 *   0x140e919b1 (indirect)
 *   0x140e919cc sub_140f1cd40
 *   0x140e919e1 sub_140324820
 *   0x140e919f7 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e91830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f1cd40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e91830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91830_1) == 48, "");

struct s_140f1cd40_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1cb90_1; /* likely: accessed elsewhere (types.h) */

// 0x140e91830 sub_140e91830 (488 bytes)
// likely: that there is no result (heuristic)
void sub_140e91830(struct s_140f1cd40_0 *a1, struct s_140e91830_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v9, *v12, *v15, *v16;
    uint64_t v2, v4, v5, v7, v8, v10, v11, v13, v18, v19;
    bool v14;
    uint32_t v17;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[80];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_a0 = 0;
    local_90 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_a0) /* likely */;
    v8 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_b8 = 0;
    local_a8 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
    v11 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v14 = shadow_1 != 0;
    shadow_1 = v14;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 != 65) {
        v17 = v14;
    } else {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v17 = shadow_1;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140f1cd40(a1, shadow_2, v5 != 0 ? v5 : (uint64_t)local_88, v8 != 0 ? v8 : (uint64_t)local_a0, v11 != 0 ? v11 : (uint64_t)local_b8, v17);
    *(uint64_u *)&local_b8[8] = 0;
    v18 = *(uint64_u *)local_b8;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        *(uint64_u *)local_b8 = 0;
    }
    *(uint64_u *)&local_a0[8] = 0;
    v19 = *(uint64_u *)local_a0;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
