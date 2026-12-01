/* class_141f1a598::vf0 @ 0x140fd78a0
 * name: class_141f1a598::vf0 (vtable); C name class_141f1a598__vf0
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd78ad sub_140fd4f40
 *   0x140fd78b5 sub_140fa1e80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a598 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1a598 vtable_141f1a598 [code]
 * interface:
 *   signature: void class_141f1a598__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a598; /* likely: a class, its layout is in types.h */

struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd78a0 class_141f1a598__vf0 (35 bytes)
// likely: that there is no result (heuristic)
void class_141f1a598__vf0(struct class_141f1a598 *this, struct s_140fa1e80_0 *a2)
{
    sub_140fd4f40((void *)this + 8);
    sub_140fa1e80(a2);
    return;
}
