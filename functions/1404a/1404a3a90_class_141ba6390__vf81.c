/* class_141ba6390::vf81 @ 0x1404a3a90
 * name: class_141ba6390::vf81 (vtable); C name class_141ba6390__vf81
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a3a99 class_141b842f8::vf81
 *   0x1404a3aab (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba6390 (slot 81, overrides class_141b842f8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141ba6390 vtable_141ba6390 [code]
 * interface:
 *   signature: void class_141ba6390__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba6390; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x258_8 */

// 0x1404a3a90 class_141ba6390__vf81 (80 bytes)
// likely: that there is no result (heuristic)
void class_141ba6390__vf81(struct class_141ba6390 *this)
{
    void *v1, *v2;

    class_141b842f8__vf81((struct class_141b842f8 *)this);
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 29)(v1, this) /* likely */;
    if ((this->f0x258_8 & 1) == 0) {
        return;
    }
    v2 = (void *)this->f0x88_64;
    VCALL(v2, 28)(v2, this, (void *)this + 608) /* likely */; return;
}
