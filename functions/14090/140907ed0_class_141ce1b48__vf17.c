/* class_141ce1b48::vf17 @ 0x140907ed0
 * name: class_141ce1b48::vf17 (vtable); C name class_141ce1b48__vf17
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140907ed9 sub_1403b2570
 *   0x140907ee1 sub_140908fd0
 * tail calls:
 *   sub_140557810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1b48 (slot 17, overrides sub_1403b2570) [likely]
 * vtable slots:
 *   slot 17 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: void class_141ce1b48__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h */

// 0x140907ed0 class_141ce1b48__vf17 (41 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__vf17(struct class_141ce1b48 *this)
{
    sub_1403b2570(this);
    sub_140908fd0(this);
    sub_140557810((void *)this + 1252, 0); return;
}
