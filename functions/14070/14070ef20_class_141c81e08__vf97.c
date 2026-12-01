/* class_141c81e08::vf97 @ 0x14070ef20
 * name: class_141c81e08::vf97 (vtable); C name class_141c81e08__vf97
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070ef43 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c7ea30 u"Matinee Data (%3.1fs)"
 * class: class_141c81e08 (slot 97, overrides class_141c81ac0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c81e08 vtable_141c81e08 [code]
 * interface:
 *   signature: i64@rax class_141c81e08__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81e08; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14070ef20 class_141c81e08__vf97 (49 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c81e08__vf97(struct class_141c81e08 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"Matinee Data (%3.1fs)", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xe0_32)) /* likely */;
    return a2;
}
