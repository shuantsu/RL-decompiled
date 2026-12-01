/* class_142012a48::vf2 @ 0x1413fa6e0
 * name: class_142012a48::vf2 (vtable); C name class_142012a48__vf2
 * 26 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa6eb sub_14170f9e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012a48 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142012a48 vtable_142012a48 [code]
 * interface:
 *   signature: i32@rax class_142012a48__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142012a48::vf3 at 0x1413fa0ed, through class_142012a48::vf2 (vf2__purecall)
 */
struct class_142012a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14170f9e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fa6e0 class_142012a48__vf2 (26 bytes)
// likely: the result (heuristic)
int32_t class_142012a48__vf2(struct class_142012a48 *this, void *a2)
{
    sub_14170f9e0(this->f0x8_64, a2, 0);
    return 1;
}
