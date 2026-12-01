/* sub_1412c6880 @ 0x1412c6880
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c6885 __chkstk
 * tail calls:
 *   sub_1412f8670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412c6880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f8670_1; /* likely: accessed elsewhere (types.h) */

struct s_1412f7470_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c6880 sub_1412c6880 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1412c6880(void *a1, struct s_1412f7470_0 *a2, struct s_1412f8670_1 *a3, struct s_14126efa0_0 *a4)
{
    __chkstk();
    sub_1412f8670(a2, a3, a1 + 72, a4); return;
}
