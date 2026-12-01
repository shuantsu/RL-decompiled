/* class_141d30380::vf4 @ 0x140ac3020
 * name: class_141d30380::vf4 (vtable); C name class_141d30380__vf4
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ac8860
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 4, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 4 of 0x141d30380 vtable_141d30380 [code]
 *   slot 4 of 0x141d30540 vtable_141d30540 [code]
 *   slot 4 of 0x141d30700 vtable_141d30700 [code]
 *   slot 4 of 0x141d39418 vtable_141d39418 [code]
 * interface:
 *   signature: void class_141d30380__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d3dde8::vf107 at 0x140ad79a7, through class_141d39418::vf4
 * virtual caller (likely): class_141d42cf8::vf78 at 0x140af87ec, through class_141d30540::vf4
 * virtual caller (likely): class_141d42cf8::vf78 at 0x140af8829, through class_141d30540::vf4
 * virtual caller (likely): class_141d4e8b0::vf107 at 0x140b16141, through class_141d30380::vf4
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140ac3020 class_141d30380__vf4 (13 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf4(struct class_141d30380 *this, void *a2, uint64_t a3)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = a3;
    sub_140ac8860(this); return;
}
