/* class_141ba68d0::vf82 @ 0x140497720
 * name: class_141ba68d0::vf82 (vtable); C name class_141ba68d0__vf82
 * 39 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140497729 class_141b842f8::vf82
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba68d0 (slot 82, overrides class_141b842f8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ba68d0 vtable_141ba68d0 [code]
 * interface:
 *   signature: void class_141ba68d0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba68d0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x140497720 class_141ba68d0__vf82 (39 bytes)
// likely: that there is no result (heuristic)
void class_141ba68d0__vf82(struct class_141ba68d0 *this, uint64_t a2)
{
    void *v1;

    class_141b842f8__vf82((struct class_141b842f8 *)this, a2);
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 27)(v1, this) /* likely */; return;
}
