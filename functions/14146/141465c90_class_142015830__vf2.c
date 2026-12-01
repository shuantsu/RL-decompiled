/* class_142015830::vf2 @ 0x141465c90
 * name: class_142015830::vf2 (vtable); C name class_142015830__vf2
 * 62 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465cac sub_141368210
 * tail calls:
 *   class_1420157f0::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142015830 (slot 2, overrides class_1420157f0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x142015830 vtable_142015830 [code]
 * interface:
 *   signature: void class_142015830__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015830; /* likely: a class, its layout is in types.h */

// 0x141465c90 class_142015830__vf2 (62 bytes)
// likely: that there is no result (heuristic)
void class_142015830__vf2(struct class_142015830 *this, uint64_t a2, uint64_t a3)
{
    sub_141368210((void *)this + 72, a2, a3);
    class_1420157f0__vf2((struct class_1420157f0 *)this, a2, a3); return;
}
