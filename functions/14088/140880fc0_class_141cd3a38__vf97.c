/* class_141cd3a38::vf97 @ 0x140880fc0
 * name: class_141cd3a38::vf97 (vtable); C name class_141cd3a38__vf97
 * 82 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881004 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 * class: class_141cd3a38 (slot 97, overrides class_141c81ac0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141cd3a38 vtable_141cd3a38 [code]
 * interface:
 *   signature: i64@rax class_141cd3a38__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd3a38; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32, f0xe4_32, f0xe8_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140880fc0 class_141cd3a38__vf97 (82 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141cd3a38__vf97(struct class_141cd3a38 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xe0_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xe4_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xe8_32)) /* likely */;
    return a2;
}
