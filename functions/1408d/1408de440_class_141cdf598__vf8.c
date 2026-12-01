/* class_141cdf598::vf8 @ 0x1408de440
 * name: class_141cdf598::vf8 (vtable); C name class_141cdf598__vf8
 * 15 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b842f8::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 8, overrides class_141b842f8::vf8; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 8 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 8 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 8 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 8 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 8 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 8 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 8 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32 */

// 0x1408de440 class_141cdf598__vf8 (15 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf8(struct class_141cdf598 *this)
{
    this->f0x18c_32 = this->f0x18c_32 & 0x7fffffff;
    class_141b842f8__vf8((struct class_141b842f8 *)this); return;
}
