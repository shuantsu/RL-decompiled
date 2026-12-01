/* sub_141937060 @ 0x141937060
 * 12 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * thunk to sub_1419395c0, this-adjust +0x2238
 * tail calls:
 *   sub_1419395c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141937060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5538; /* likely: a class, its layout is in types.h */

// 0x141937060 sub_141937060 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141937060(void *a1, struct class_1420a5538 *a2)
{
    sub_1419395c0(a1 + 8760, a2); return;
}
