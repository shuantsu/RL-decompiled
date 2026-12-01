/* sub_140646350 @ 0x140646350
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140646357 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb468 g_1424fb468 write 4
 * interface:
 *   signature: void sub_140646350(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140646350 sub_140646350 (25 bytes)
// likely: that there is no result (heuristic)
void sub_140646350(struct class_141c4b790 *a1)
{
    a1->vt->vf1__purecall(a1) /* likely */;
    *(uint32_u *)&g_1424fb468 = 1;
    return;
}
