/* class_14208da00::vf20 @ 0x141849540
 * name: class_14208da00::vf20 (vtable); C name class_14208da00__vf20
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208da00 (slot 20, overrides _purecall) [likely]
 * vtable slots:
 *   slot 20 of 0x14208da00 vtable_14208da00 [code]
 * interface:
 *   signature: void class_14208da00__vf20(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14208da00::vf21 at 0x141849592, through class_14208da00::vf20 (vf20__purecall)
 */
struct class_14208da00; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x141849540 class_14208da00__vf20 (14 bytes)
// likely: that there is no result (heuristic)
void class_14208da00__vf20(struct class_14208da00 *this)
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    VCALL(v1, 28)(v1) /* likely */; return;
}
