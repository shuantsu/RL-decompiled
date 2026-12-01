/* sub_140e55270 @ 0x140e55270
 * 351 bytes, 5 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5529d sub_140e37150
 *   0x140e552e4 sub_1402d3fe0
 *   0x140e55342 sub_1402d3fe0
 *   0x140e5536c sub_1403a9c70
 *   0x140e5537e (indirect)
 *   0x140e5538e sub_140324820
 *   0x140e553a4 sub_140324820
 *   0x140e553b1 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142512a70 g_142512a70 read 8
 * interface:
 *   signature: void sub_140e55270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e55270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55270_0) == 66, "");

struct s_140e55270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55270_32) == 8, "");

// 0x140e55270 sub_140e55270 (351 bytes)
// likely: that there is no result (heuristic)
void sub_140e55270(struct s_140e55270_0 *a1)
{
    struct s_140e55270_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint8_t local_28[8];

    v1 = (struct s_140e55270_32 *)sub_140e37150();
    local_70 = (uint64_t)&local_b8;
    local_88 = 0;
    *(uint128_u *)local_80 = 0;
    local_b8 = a1->f0x0_64;
    local_b0 = *(uint128_u *)((void *)a1 + 8);
    local_a0 = *(uint128_u *)((void *)a1 + 24);
    local_90 = a1->f0x28_64;
    sub_1402d3fe0(&local_88, (void *)a1 + 48);
    *(uint8_t *)&local_80[8] = a1->f0x40_8;
    *(uint8_t *)&local_80[9] = a1->f0x41_8;
    local_70 = (uint64_t)&local_b8;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_68 = local_b8;
    *(uint128_u *)&local_68[8] = local_b0;
    *(uint128_u *)&local_68[24] = local_a0;
    *(uint64_u *)&local_68[40] = local_90;
    sub_1402d3fe0(local_38, &local_88);
    *(uint8_t *)local_28 = *(uint8_t *)&local_80[8];
    *(uint8_t *)&local_28[1] = *(uint8_t *)&local_80[9];
    v2 = *(uint64_u *)(v1->f0x0_64 + 536);
    ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142512a70, 0), local_68, 0) /* likely */;
    *(uint64_u *)&local_38[8] = 0;
    v3 = *(uint64_u *)local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        *(uint64_u *)local_38 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v4 = local_88;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
