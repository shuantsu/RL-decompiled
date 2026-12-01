/* class_142008a50::vf70 @ 0x14136d240
 * name: class_142008a50::vf70 (vtable); C name class_142008a50__vf70
 * 19 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14136da40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 70, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 70 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 70 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf70(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_64 */

// 0x14136d240 class_142008a50__vf70 (19 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf70(struct class_142008a50 *this)
{
    sub_14136da40((void *)this + 704, this->f0x2c8_64 - 1); return;
}
