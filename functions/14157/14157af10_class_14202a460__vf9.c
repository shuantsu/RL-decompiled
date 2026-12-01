/* class_14202a460::vf9 @ 0x14157af10
 * name: class_14202a460::vf9 (vtable); C name class_14202a460__vf9
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157af30 sub_141658680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a460 (slot 9, overrides sub_141552040) [likely]
 * vtable slots:
 *   slot 9 of 0x14202a460 vtable_14202a460 [code]
 * interface:
 *   signature: i64@rax class_14202a460__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a460; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64 */

struct s_141658680_2; /* likely: accessed elsewhere (types.h) */

// 0x14157af10 class_14202a460__vf9 (46 bytes)
// likely: the result (heuristic)
void *class_14202a460__vf9(struct class_14202a460 *this, void *a2, uint64_t a3)
{
    sub_141658680(this, a2, this->f0xd0_64, this->f0xd8_64 + 72, a3);
    return a2;
}
