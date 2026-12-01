/* class_141bd6a58::vf134 @ 0x140505410
 * name: class_141bd6a58::vf134 (vtable); C name class_141bd6a58__vf134
 * 59 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140505419 class_141bd6178::vf134
 *   0x140505421 sub_1404f3b40
 *   0x140505429 sub_1404f4930
 *   0x140505431 sub_1404f3670
 *   0x140505439 sub_1404f4350
 * tail calls:
 *   sub_1404f3070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6a58 (slot 134, overrides class_141bd6178::vf134) [likely]
 * vtable slots:
 *   slot 134 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf134(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6a58::vf133 at 0x1404fb4af, through class_141bd6a58::vf134
 * virtual caller (likely): class_141bd6a58::vf18 at 0x140507694, through class_141bd6a58::vf134
 * virtual caller (likely): class_141bd6a58::vf8 at 0x14050801f, through class_141bd6a58::vf134
 * virtual caller (likely): class_141bd6a58::vf127 at 0x14050ae33, through class_141bd6a58::vf134
 * virtual caller (likely): class_141bd6a58::vf136 at 0x14050d28d, through class_141bd6a58::vf134
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h */

// 0x140505410 class_141bd6a58__vf134 (59 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf134(struct class_141bd6a58 *this)
{
    class_141bd6178__vf134((struct class_141bd6178 *)this);
    sub_1404f3b40(this);
    sub_1404f4930(this);
    sub_1404f3670(this);
    sub_1404f4350(this);
    sub_1404f3070(this); return;
}
