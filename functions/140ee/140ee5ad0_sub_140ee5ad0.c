/* sub_140ee5ad0 @ 0x140ee5ad0
 * 40 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14072ec30
 *   sub_140f41750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140ee5ad0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eade60; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8 */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee5ad0 sub_140ee5ad0 (40 bytes)
// likely: that there is no result (heuristic)
void sub_140ee5ad0(struct class_141eade60 *a1)
{
    if (a1->f0xcb_8 != 3) {
        sub_140f41750(a1, 0); return;
    }
    sub_14072ec30(*(uint64_u *)&g_1424ffc98, a1, 0, 1); return;
}
