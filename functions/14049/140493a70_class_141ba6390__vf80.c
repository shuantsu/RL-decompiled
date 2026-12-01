/* class_141ba6390::vf80 @ 0x140493a70
 * name: class_141ba6390::vf80 (vtable); C name class_141ba6390__vf80
 * 61 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140493a79 class_141b842f8::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba6390 (slot 80, overrides class_141b842f8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ba6390 vtable_141ba6390 [code]
 * interface:
 *   signature: void class_141ba6390__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba6390; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x258_8 */

// 0x140493a70 class_141ba6390__vf80 (61 bytes)
// likely: that there is no result (heuristic)
void class_141ba6390__vf80(struct class_141ba6390 *this)
{
    void *v1;

    class_141b842f8__vf80((struct class_141b842f8 *)this);
    if ((this->f0x258_8 & 1) == 0) {
        return;
    }
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 28)(v1, this, (void *)this + 608) /* likely */; return;
}
