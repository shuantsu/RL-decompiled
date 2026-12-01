/* class_142008250::vf13 @ 0x14135c800
 * name: class_142008250::vf13 (vtable); C name class_142008250__vf13
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141396fd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008250 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142008250 vtable_142008250 [code]
 * interface:
 *   signature: void class_142008250__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141396fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135c800 class_142008250__vf13 (15 bytes)
// likely: that there is no result (heuristic)
void class_142008250__vf13(struct class_142008250 *this, void *a2)
{
    sub_141396fd0(this->f0x18_64, a2, 1); return;
}
