/* class_142055e38::vf0 @ 0x141679d70
 * name: class_142055e38::vf0 (vtable); C name class_142055e38__vf0
 * 59 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141679d88 sub_141637630
 * tail calls:
 *   sub_141679cf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055e38 (slot 0, overrides sub_141637630) [likely]
 * vtable slots:
 *   slot 0 of 0x142055e38 vtable_142055e38 [code]
 * interface:
 *   signature: void class_142055e38__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142055e38; /* likely: a class, its layout is in types.h */

// 0x141679d70 class_142055e38__vf0 (59 bytes)
// likely: that there is no result (heuristic)
void class_142055e38__vf0(struct class_142055e38 *this, uint64_t a2, uint64_t a3)
{
    sub_141637630((struct class_142051b18 *)this, a2, a3);
    sub_141679cf0((void *)this + 64, a2, a3); return;
}
