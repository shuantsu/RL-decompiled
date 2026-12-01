/* sub_14063cd10 @ 0x14063cd10
 * 20 bytes, 1 blocks, 5 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_14063cd10()  [parameters at least these (a tail call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x14063cd10 sub_14063cd10 (20 bytes)
// likely: that there is no result (heuristic)
void sub_14063cd10(void)
{
    struct class_141c4b790 *v1;

    v1 = *(ptr_u *)&g_1424fb470;
    v1->vt->vf4__purecall(v1, 0.0, 0) /* likely */; return;
}
