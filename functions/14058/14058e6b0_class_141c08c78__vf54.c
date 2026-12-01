/* class_141c08c78::vf54 @ 0x14058e6b0
 * name: class_141c08c78::vf54 (vtable); C name class_141c08c78__vf54
 * 77 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e6ef sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03818 u"Render to Texture %dx%d[%s]"
 * globals:
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c08c78 (slot 54, overrides sub_1402d8ac0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 54 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 54 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 54 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 54 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 54 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: i64@rax class_141c08c78__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x158_32, f0x15c_32, f0x160_8 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14058e6b0 class_141c08c78__vf54 (77 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c08c78__vf54(struct class_141c08c78 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"Render to Texture %dx%d[%s]", this->f0x158_32, this->f0x15c_32, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x160_8 * 48)) /* likely */;
    return a2;
}
