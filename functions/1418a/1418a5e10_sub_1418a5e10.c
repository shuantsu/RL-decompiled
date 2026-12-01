/* sub_1418a5e10 @ 0x1418a5e10
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a5e1c sub_141862730
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1418a5e10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5e10_0) == 16, "");

// 0x1418a5e10 sub_1418a5e10 (31 bytes)
// likely: the result (heuristic)
int32_t sub_1418a5e10(struct s_1418a5e10_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)1 << ((uint8_t)sub_141862730(a1->f0xc_32, 7) & 0x1f);
    return v1;
}
