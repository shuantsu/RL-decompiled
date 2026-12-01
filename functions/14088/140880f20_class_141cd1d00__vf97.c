/* class_141cd1d00::vf97 @ 0x140880f20
 * name: class_141cd1d00::vf97 (vtable); C name class_141cd1d00__vf97
 * 47 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140880f41 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd2038 u"%d..%d"
 * class: class_141cd1d00 (slot 97, overrides class_141cd19c8::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141cd1d00 vtable_141cd1d00 [code]
 * interface:
 *   signature: i64@rax class_141cd1d00__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd1d00; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xec_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140880f20 class_141cd1d00__vf97 (47 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141cd1d00__vf97(struct class_141cd1d00 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%d..%d", this->f0xe8_32, this->f0xec_32) /* likely */;
    return a2;
}
