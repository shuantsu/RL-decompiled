/* sub_140c4a8f0 @ 0x140c4a8f0
 * 44 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a911 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14250aff0 g_14250aff0 read 8
 * interface:
 *   signature: void sub_140c4a8f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8aed0; /* likely: a class, its layout is in types.h */

// 0x140c4a8f0 sub_140c4a8f0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_140c4a8f0(struct class_141d8aed0 *a1)
{
    a1->vt->vf69(a1, *(uint64_u *)&g_14250aff0, (void *)a1 + 256, 0, 0) /* likely */;
    return;
}
