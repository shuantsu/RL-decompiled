/* class_141d04710::vf8 @ 0x1409bf400
 * name: class_141d04710::vf8 (vtable); C name class_141d04710__vf8
 * 59 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bf409 class_141b842f8::vf8
 * tail calls:
 *   sub_1402e5da0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d04710 (slot 8, overrides class_141b842f8::vf8; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141d04710 vtable_141d04710 [code]
 *   slot 8 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 8 of 0x141d051e0 vtable_141d051e0 [code]
 *   slot 8 of 0x141d05748 vtable_141d05748 [code]
 *   slot 8 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: void class_141d04710__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d04710; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x260_64 */

// 0x1409bf400 class_141d04710__vf8 (59 bytes)
// likely: that there is no result (heuristic)
void class_141d04710__vf8(struct class_141d04710 *this)
{
    void *v1;

    class_141b842f8__vf8((struct class_141b842f8 *)this);
    if (this->f0x260_64 != 0) {
        v1 = (void *)this->f0x90_64;
        if (v1 != NULL) {
            sub_1402e5da0(v1 + 112, (void *)this + 608); return;
        }
    }
    return;
}
