/* sub_1418a5e40 @ 0x1418a5e40
 * 16 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_141862730
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a5e40(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5e40_0) == 144, "");

// 0x1418a5e40 sub_1418a5e40 (16 bytes)
// likely: that there is no result (heuristic)
void sub_1418a5e40(struct s_1418a5e40_0 *a1)
{
    sub_141862730(a1->f0x8c_32, 7); return;
}
