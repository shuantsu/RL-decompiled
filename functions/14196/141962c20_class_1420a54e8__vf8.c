/* class_1420a54e8::vf8 @ 0x141962c20
 * name: class_1420a54e8::vf8 (vtable); C name class_1420a54e8__vf8
 * 26 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141936fa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a54e8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x1420a54e8 vtable_1420a54e8 [code]
 * interface:
 *   signature: void class_1420a54e8__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a54e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x40_64, f0x48_64 */

// 0x141962c20 class_1420a54e8__vf8 (26 bytes)
// likely: that there is no result (heuristic)
void class_1420a54e8__vf8(struct class_1420a54e8 *this)
{
    this->f0x18_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    sub_141936fa0(this->f0x8_64, this); return;
}
