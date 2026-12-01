/* sub_1414926d0 @ 0x1414926d0
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141452750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414926d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414926d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414926d0_0) == 24, "");

struct s_141374d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141452750_0; /* likely: accessed elsewhere (types.h) */

// 0x1414926d0 sub_1414926d0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414926d0(struct s_1414926d0_0 *a1, struct s_141374d20_0 *a2)
{
    sub_141452750(a1->f0x10_64, a2); return;
}
