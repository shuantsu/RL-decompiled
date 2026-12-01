/* sub_1416036f0 @ 0x1416036f0
 * 208 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141603738 sub_141624410
 *   0x14160375c sub_141650600
 *   0x141603763 sub_141650390
 *   0x14160377d sub_1416253e0
 *   0x14160379f (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202b1b8 g_14202b1b8 arg
 *   0x142535c40 g_142535c40 read 8
 *   0x142535c48 g_142535c48 read 4
 * interface:
 *   signature: i64@rax sub_1416036f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416036f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416036f0_2) == 24, "");

struct s_1416036f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416036f0_1) == 177, "");

// 0x1416036f0 sub_1416036f0 (208 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1416036f0(uint64_t a1, struct s_1416036f0_1 *a2, struct s_1416036f0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4, v7;
    void *v2;
    uint32_t v5, v6;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    if (a5 == 0) {
        v3 = (uint64_t)ret_addr;
        v4 = 0;
    } else {
        local_28 = 0;
        local_20 = 0;
        sub_141624410(a2, &g_14202b1b8, &local_28, v2);
        v5 = local_28;
        v4 = local_18;
        v6 = v5 & 0x1f;
        if ((uint8_t)v6 < 10) {
            v3 = v6;
        } else if (((uint8_t)(v5 >> 9) & 1) == 0) {
            v3 = sub_141650390(&local_28);
        } else {
            v3 = sub_141650600(&local_28);
        }
    }
    v7 = (v3 & 0xffffffffffffff00) | 0;
    if (a2->f0xb0_8 == 0 && a5 >= 2) {
        v7 = sub_1416253e0(v2 + 32);
    }
    if (a2->f0xb0_8 == 0) {
        v7 = ((fn_t)*(uint64_u *)&g_142535c40)(*(int32_u *)&g_142535c48 + v1, a4, v4, (uint8_t)v7) /* likely */;
    }
    return v7;
}
