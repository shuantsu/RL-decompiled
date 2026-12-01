/* sub_1403c61e0 @ 0x1403c61e0
 * 39 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c61e9 sub_1403de3c0
 * tail calls:
 *   sub_1417096b8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c61e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c61e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c61e0_0) == 8, "");

// 0x1403c61e0 sub_1403c61e0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1403c61e0(struct s_1403c61e0_0 *a1)
{
    sub_1403de3c0(a1);
    a1->f0x0_64 = 0;
    sub_14038f780(); return;
}
