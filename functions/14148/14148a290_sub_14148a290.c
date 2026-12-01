/* sub_14148a290 @ 0x14148a290
 * 43 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148a2a6 sub_14148af40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148a290(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148a290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148a290_0) == 56, "");

// 0x14148a290 sub_14148a290 (43 bytes)
// likely: that there is no result (heuristic)
void sub_14148a290(struct s_14148a290_0 *a1, uint128_t a2)
{
    sub_14148af40(a1, 0, a2) /* likely */;
    a1->f0x34_32 = a2;
    return;
}
