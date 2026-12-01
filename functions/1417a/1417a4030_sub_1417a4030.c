/* sub_1417a4030 @ 0x1417a4030
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a6ed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a4030(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a4030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417a6ed0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a4030_0) == 16, "");

struct s_1417a6ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a4030 sub_1417a4030 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1417a4030(struct s_1417a4030_0 *a1)
{
    sub_1417a6ed0(a1->f0x8_64); return;
}
