/* sub_1403dcd90 @ 0x1403dcd90
 * 21 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1403ca700
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403dcd90(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dcd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dcd90_0) == 88, "");

// 0x1403dcd90 sub_1403dcd90 (21 bytes)
// likely: that there is no result (heuristic)
void sub_1403dcd90(struct s_1403dcd90_0 *a1)
{
    sub_1403ca700(a1->f0x50_64 + 856, 0xd8100); return;
}
