/* class_141cf4258::vf54 @ 0x14096d720
 * name: class_141cf4258::vf54 (vtable); C name class_141cf4258__vf54
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096d73e sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cef218 u"%d Bodies, %d Constraints"
 * class: class_141cf4258 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141cf4258 vtable_141cf4258 [code]
 * interface:
 *   signature: i64@rax class_141cf4258__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf4258; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0xe0_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14096d720 class_141cf4258__vf54 (44 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141cf4258__vf54(struct class_141cf4258 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%d Bodies, %d Constraints", this->f0x70_32, this->f0xe0_32) /* likely */;
    return a2;
}
