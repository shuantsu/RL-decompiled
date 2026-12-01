/* class_14204bb88::vf0 @ 0x1415fbc00
 * name: class_14204bb88::vf0 (vtable); C name class_14204bb88__vf0
 * 63 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fbc18 sub_141637630
 * tail calls:
 *   sub_1415fb870
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 0, overrides sub_141637630) [likely]
 * vtable slots:
 *   slot 0 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: void class_14204bb88__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141593010_0; /* likely: accessed elsewhere (types.h) */

struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x40_8 */

// 0x1415fbc00 class_14204bb88__vf0 (63 bytes)
// likely: that there is no result (heuristic)
void class_14204bb88__vf0(struct class_14204bb88 *this, struct s_141593010_0 *a2, uint64_t a3)
{
    sub_141637630((struct class_142051b18 *)this, a2, a3);
    sub_1415fb870(a2, this->f0x40_8, (void *)this + 72, a3); return;
}
