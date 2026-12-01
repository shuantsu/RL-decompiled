/* class_141d53cc0::vf80 @ 0x140b46540
 * name: class_141d53cc0::vf80 (vtable); C name class_141d53cc0__vf80
 * 67 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b46549 class_141b842f8::vf80
 *   0x140b4655d sub_140b4e090
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d53cc0 (slot 80, overrides class_141b842f8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x350_64 */

// 0x140b46540 class_141d53cc0__vf80 (67 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf80(struct class_141d53cc0 *this)
{
    void *v1;

    class_141b842f8__vf80((struct class_141b842f8 *)this);
    if (this->f0x350_64 == 0) {
        sub_140b4e090(this, 0);
    }
    v1 = (void *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 11)(v1, this) /* likely */; return;
}
