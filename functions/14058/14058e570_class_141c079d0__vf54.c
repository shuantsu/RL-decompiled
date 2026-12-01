/* class_141c079d0::vf54 @ 0x14058e570
 * name: class_141c079d0::vf54 (vtable); C name class_141c079d0__vf54
 * 124 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e5de sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c035e8 u"%dx%d[%s%s] %dx%d"
 * globals:
 *   0x141c035dc g_141c035dc addr
 *   0x141c035e0 g_141c035e0 addr
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c079d0 (slot 54, overrides class_141c076c0::vf54) [likely]
 * vtable slots:
 *   slot 54 of 0x141c079d0 vtable_141c079d0 [code]
 * interface:
 *   signature: i64@rax class_141c079d0__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c079d0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x1f0_32, f0x1f4_32, f0x200_8, f0x29c_32, f0x2a0_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14058e570 class_141c079d0__vf54 (124 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c079d0__vf54(struct class_141c079d0 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%dx%d[%s%s] %dx%d", this->f0x1f0_32, this->f0x1f4_32, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x200_8 * 48), (int8_t)this->f0x60_8 < 0 ? (uint64_t)&g_141c035dc : (uint64_t)&g_141c035e0, this->f0x29c_32, this->f0x2a0_32) /* likely */;
    return a2;
}
