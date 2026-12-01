/* sub_140bcde10 @ 0x140bcde10
 * 425 bytes, 7 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcde69 (indirect)
 *   0x140bcded3 (indirect)
 *   0x140bcdf0c (indirect)
 *   0x140bcdf48 (indirect)
 *   0x140bcdf58 sub_140c38000
 *   0x140bcdf75 sub_140324820
 *   0x140bcdf91 sub_140324820
 *   0x140bcdfa2 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcde10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c26ab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140bcde10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcde10_1) == 48, "");

struct s_140c38000_0; /* likely: accessed elsewhere (types.h) */

// 0x140bcde10 sub_140bcde10 (425 bytes)
// likely: that there is no result (heuristic)
void sub_140bcde10(struct s_140c38000_0 *a1, struct s_140bcde10_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v10, *v11;
    uint64_t v2, v3, v5, v6, v8, v12, v13, v14;
    bool v9;
    uint32_t local_d8;
    uint8_t local_d0[24];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_d0) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_d8 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v9 = local_d8 != 0;
    local_d8 = v9;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 != 65) {
        v12 = v9;
    } else {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, v9) /* likely */;
        v12 = local_d8;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140c38000(a1, v3 != 0 ? v3 : (uint64_t)local_d0, v6 != 0 ? v6 : (uint64_t)&local_b8, v12);
    *(uint64_u *)local_58 = 0;
    v13 = *(uint64_u *)&local_68[8];
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        *(uint64_u *)&local_68[8] = 0;
    }
    *(uint64_u *)&local_88[8] = 0;
    v14 = *(uint64_u *)local_88;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
