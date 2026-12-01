/* sub_141716ad0 @ 0x141716ad0
 * 36 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141716aee sub_141711240
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206c0e0 "Call to NULL write function"
 * interface:
 *   signature: i64@rax sub_141716ad0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141716ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716ad0_0) == 296, "");

// 0x141716ad0 sub_141716ad0 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_141716ad0(struct s_141716ad0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x120_64;
    if (v1 == 0) {
        sub_141711240(a1, "Call to NULL write function") /* likely */;
        __trap("bp");
    }
    return ((fn_t)v1)(a1) /* likely */;
}
