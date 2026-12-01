/* sub_140679bf0 @ 0x140679bf0
 * 306 bytes, 9 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140679c5c (indirect)
 *   0x140679c9a (indirect)
 *   0x140679ca2 sub_14047bb80
 *   0x140679cae sub_1402d35a0
 *   0x140679cb8 sub_1402d35a0
 *   0x140679ccc sub_140324820
 *   0x140679ce5 sub_140324820
 *   0x140679cfe sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140679bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047bb80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140679bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140679bf0_1) == 48, "");

struct s_14047bb80_0; /* likely: accessed elsewhere (types.h) */

// 0x140679bf0 sub_140679bf0 (306 bytes)
// likely: that there is no result (heuristic)
void sub_140679bf0(struct s_14047bb80_0 *a1, struct s_140679bf0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v7, v8;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;
    uint128_t local_18;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    local_18 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_14047bb80(a1, v3 != 0 ? v3 : (uint64_t)&local_68);
    sub_1402d35a0(&local_18);
    sub_1402d35a0(&local_28);
    *(uint64_u *)&local_38[8] = 0;
    v6 = *(uint64_u *)local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        *(uint64_u *)local_38 = 0;
    }
    *(uint64_u *)&local_48[8] = 0;
    v7 = *(uint64_u *)local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        *(uint64_u *)local_48 = 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    v8 = *(uint64_u *)local_58;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
