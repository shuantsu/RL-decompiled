/* class_141c13d48::vf222 @ 0x140792660
 * name: class_141c13d48::vf222 (vtable); C name class_141c13d48__vf222
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140792669 class_141c135f8::vf222
 * tail calls:
 *   sub_140792680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 222, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 222 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 222 of 0x141c19050 vtable_141c19050 [code]
 *   slot 222 of 0x141c19850 vtable_141c19850 [code]
 *   slot 222 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf222(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c19850::vf118 at 0x1407e5fac, through class_141c19850::vf222
 * virtual caller (likely): class_141c19850::vf234 at 0x1407e79dc, through class_141c19850::vf222
 * virtual caller (likely): class_141c13d48::vf234 at 0x1407e7c10, through class_141c13d48::vf222
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h */

// 0x140792660 class_141c13d48__vf222 (27 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf222(struct class_141c13d48 *this)
{
    class_141c135f8__vf222((struct class_141c135f8 *)this);
    sub_140792680(this); return;
}
