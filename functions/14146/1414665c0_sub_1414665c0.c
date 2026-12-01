/* sub_1414665c0 @ 0x1414665c0
 * 47 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414665d7 sub_141397600
 *   0x1414665e1 sub_1414666b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414665c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414665c0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1414665c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414665c0_0) == 40, "");

// 0x1414665c0 sub_1414665c0 (47 bytes)
// likely: the result (heuristic)
struct s_1414665c0_0 *sub_1414665c0(struct s_1414665c0_0 *a1)
{
    uint64_t v1;

    a1->f0x20_32 = 0x587c4;
    a1->f0x24_32 = 7;
    v1 = sub_141397600();
    sub_1414666b0(a1, (uint32_t)v1);
    return a1;
}
