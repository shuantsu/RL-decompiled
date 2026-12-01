/* class_14209ee50::vf25 @ 0x1418e3ed0
 * name: class_14209ee50::vf25 (vtable); C name class_14209ee50__vf25
 * 61 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e3ee0 (indirect)
 *   0x1418e3ef2 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209ee50 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x14209ee50 vtable_14209ee50 [code]
 * interface:
 *   signature: void class_14209ee50__vf25(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ee50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418e3ed0 class_14209ee50__vf25 (61 bytes)
// likely: that there is no result (heuristic)
void class_14209ee50__vf25(struct class_14209ee50 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x30_64;
    if (VCALL(v1, 43)(v1) /* likely */ == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (void *)VCALL(v2, 43)(v2) /* likely */;
    VCALL(v3, 2)(v3) /* likely */; return;
}
