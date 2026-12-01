/* class_141c41f28::vf54 @ 0x140614310
 * name: class_141c41f28::vf54 (vtable); C name class_141c41f28__vf54
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061432a sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3de40 u"Adjusters: %d"
 * class: class_141c41f28 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141c41f28 vtable_141c41f28 [code]
 * interface:
 *   signature: i64@rax class_141c41f28__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41f28; /* likely: a class, its layout is in types.h; fields used here: f0x98_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140614310 class_141c41f28__vf54 (40 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c41f28__vf54(struct class_141c41f28 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"Adjusters: %d", this->f0x98_32) /* likely */;
    return a2;
}
