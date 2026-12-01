/* class_141f1c048::vf3 @ 0x1410223f0
 * name: class_141f1c048::vf3 (vtable); C name class_141f1c048__vf3
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141031380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c048 (slot 3, overrides _purecall; also inherited by 23 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1c048 vtable_141f1c048 [code]
 *   slot 3 of 0x141f1cc88 vtable_141f1cc88 [code]
 *   slot 3 of 0x141f1cce0 vtable_141f1cce0 [code]
 *   slot 3 of 0x141f1d020 vtable_141f1d020 [code]
 *   slot 3 of 0x141f1fb70 vtable_141f1fb70 [code]
 *   slot 3 of 0x141f1fbd0 vtable_141f1fbd0 [code]
 *   slot 3 of 0x141f1fc28 vtable_141f1fc28 [code]
 *   slot 3 of 0x141f1fc80 vtable_141f1fc80 [code]
 *   slot 3 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 *   slot 3 of 0x141f1fd50 vtable_141f1fd50 [code]
 *   slot 3 of 0x141f1fdd0 vtable_141f1fdd0 [code]
 *   slot 3 of 0x141f1fe20 vtable_141f1fe20 [code]
 *   slot 3 of 0x141f1fe70 vtable_141f1fe70 [code]
 *   slot 3 of 0x141f1fef0 vtable_141f1fef0 [code]
 *   slot 3 of 0x141f1ff40 vtable_141f1ff40 [code]
 *   slot 3 of 0x141f1ff90 vtable_141f1ff90 [code]
 * interface:
 *   signature: void class_141f1c048__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf34 at 0x140fbaf90, through class_141f1d020::vf3 (vf3__purecall)
 * virtual caller (likely): class_141f1f458::vf10 at 0x14105978d, through class_141f1cce0::vf3 (vf3__purecall)
 * virtual caller (likely): class_141f1f458::vf2 at 0x141059aab, through class_141f1cce0::vf3 (vf3__purecall)
 * virtual caller (likely): class_141f1f458::vf11_off24 at 0x141059ec7, through class_141f1cce0::vf3 (vf3__purecall)
 */
struct class_141f1c048; /* likely: a class, its layout is in types.h */

// 0x1410223f0 class_141f1c048__vf3 (10 bytes)
// likely: that there is no result (heuristic)
void class_141f1c048__vf3(struct class_141f1c048 *this)
{
    sub_141031380(this, 3); return;
}
