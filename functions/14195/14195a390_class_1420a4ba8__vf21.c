/* class_1420a4ba8::vf21 @ 0x14195a390
 * name: class_1420a4ba8::vf21 (vtable); C name class_1420a4ba8__vf21
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141936aa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4ba8 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x1420a4ba8 vtable_1420a4ba8 [code]
 * interface:
 *   signature: void class_1420a4ba8__vf21(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4ba8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_32 */

struct s_141936aa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14195a390 class_1420a4ba8__vf21 (16 bytes)
// likely: that there is no result (heuristic)
void class_1420a4ba8__vf21(struct class_1420a4ba8 *this)
{
    this->f0x78_32 = this->f0x78_32 | 0x40;
    sub_141936aa0(this->f0x8_64, this); return;
}
