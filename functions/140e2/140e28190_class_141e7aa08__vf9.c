/* class_141e7aa08::vf9 @ 0x140e28190
 * name: class_141e7aa08::vf9 (vtable); C name class_141e7aa08__vf9
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2819c (indirect)
 * tail calls:
 *   sub_1403a7810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7aa08 (slot 9, overrides sub_1403a7810; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141e7aa08 vtable_141e7aa08 [code]
 *   slot 9 of 0x141e7ac88 vtable_141e7ac88 [code]
 *   slot 9 of 0x141e7af08 vtable_141e7af08 [code]
 * interface:
 *   signature: void class_141e7aa08__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7aa08; /* likely: a class, its layout is in types.h */

// 0x140e28190 class_141e7aa08__vf9 (31 bytes)
// likely: that there is no result (heuristic)
void class_141e7aa08__vf9(struct class_141e7aa08 *this)
{
    this->vt->vf79(this) /* likely */;
    sub_1403a7810(this); return;
}
