/* sub_1409b31a0 @ 0x1409b31a0
 * 62 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b31b0 (indirect)
 *   0x1409b31c7 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cfd360 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1409b31a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd360; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1409b31a0 sub_1409b31a0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1409b31a0(struct class_141cfd360 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    v2 = (void *)VCALL(v1, 25)(v1) /* likely */;
    VCALL(v2, 19)(v2, this->f0x8_64) /* likely */;
    this->vt->vf1_deleting_dtor(this, 1) /* likely */; return;
}
