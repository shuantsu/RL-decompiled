/* class_141f17d80::vf1 @ 0x140fbf3a0
 * name: class_141f17d80::vf1 (vtable); C name class_141f17d80__vf1
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fd9ed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 1, overrides sub_140fbf2c0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 1 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_140fd9ed0_2; /* likely: accessed elsewhere (types.h) */

// 0x140fbf3a0 class_141f17d80__vf1 (8 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf1(struct class_141f17d80 *this, uint32_t a2, struct s_140fd9ed0_2 *a3)
{
    sub_140fd9ed0(this->f0x20_32, a2, a3); return;
}
