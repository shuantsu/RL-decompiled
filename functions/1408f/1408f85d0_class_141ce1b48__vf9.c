/* class_141ce1b48::vf9 @ 0x1408f85d0
 * name: class_141ce1b48::vf9 (vtable); C name class_141ce1b48__vf9
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f85d9 sub_1403a7810
 * tail calls:
 *   sub_140908fd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1b48 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: void class_141ce1b48__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h */

// 0x1408f85d0 class_141ce1b48__vf9 (27 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__vf9(struct class_141ce1b48 *this)
{
    sub_1403a7810(this);
    sub_140908fd0(this); return;
}
