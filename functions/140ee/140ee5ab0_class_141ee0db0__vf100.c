/* class_141ee0db0::vf100 @ 0x140ee5ab0
 * name: class_141ee0db0::vf100 (vtable); C name class_141ee0db0__vf100
 * 20 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f65620
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ee0db0 (slot 100, overrides class_141c81748::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141ee0db0__vf100(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee0db0; /* likely: a class, its layout is in types.h; fields used here: f0x298_8 */

// 0x140ee5ab0 class_141ee0db0__vf100 (20 bytes)
void class_141ee0db0__vf100(struct class_141ee0db0 *this)
{
    if ((this->f0x298_8 & 2) == 0) {
        return;
    }
    sub_140f65620(this, 1); return;
}
