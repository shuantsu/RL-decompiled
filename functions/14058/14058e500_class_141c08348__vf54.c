/* class_141c08348::vf54 @ 0x14058e500
 * name: class_141c08348::vf54 (vtable); C name class_141c08348__vf54
 * 104 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e55a sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03568 u"Cube: %dx%d [%s%s]"
 * globals:
 *   0x141c02b54 g_141c02b54 addr
 *   0x141c03564 g_141c03564 addr
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c08348 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141c08348 vtable_141c08348 [code]
 * interface:
 *   signature: i64@rax class_141c08348__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08348; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x150_32, f0x154_32, f0x158_8 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14058e500 class_141c08348__vf54 (104 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c08348__vf54(struct class_141c08348 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"Cube: %dx%d [%s%s]", this->f0x150_32, this->f0x154_32, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x158_8 * 48), (int8_t)this->f0x60_8 < 0 ? (uint64_t)&g_141c03564 : (uint64_t)&g_141c02b54) /* likely */;
    return a2;
}
