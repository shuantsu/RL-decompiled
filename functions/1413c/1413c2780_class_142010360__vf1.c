/* class_142010360::vf1 @ 0x1413c2780
 * name: class_142010360::vf1 (vtable); C name class_142010360__vf1
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413bd810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010360 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142010360 vtable_142010360 [code]
 * interface:
 *   signature: void class_142010360__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_1413bd810_2; /* likely: accessed elsewhere (types.h) */

struct s_1413bd810_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c2780 class_142010360__vf1 (16 bytes)
// likely: that there is no result (heuristic)
void class_142010360__vf1(struct class_142010360 *this)
{
    sub_1413bd810(this->f0x38_64, this, this->f0x30_64); return;
}
