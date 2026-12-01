/* class_141f1e680::vf3_off16 @ 0x140fbdd30
 * name: class_141f1e680::vf3_off16 (vtable); C name class_141f1e680__vf3_off16
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141031380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1e680 (slot 3 of its table at +0x10, overrides sub_140fbdd20)
 * vtable slots:
 *   slot 3 of 0x141f1e900 vtable_141f1e900 [code]
 * interface:
 *   signature: void class_141f1e680__vf3_off16(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f176f8::vf10 at 0x140fbdb83, through class_141f176f8::vf3_off16 (vf3__purecall)
 * virtual caller (likely): class_141f17d80::vf10 at 0x140fbdcb3, through class_141f17d80::vf3_off16 (vf3__purecall)
 */
struct class_141f1a638; /* likely: a class, its layout is in types.h */

// 0x140fbdd30 class_141f1e680__vf3_off16 (10 bytes)
// likely: that there is no result (heuristic)
void class_141f1e680__vf3_off16(struct class_141f1a638 *this)
{
    sub_141031380(this, 1); return;
}
