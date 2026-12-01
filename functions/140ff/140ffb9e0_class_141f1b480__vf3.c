/* class_141f1b480::vf3 @ 0x140ffb9e0
 * name: class_141f1b480::vf3 (vtable); C name class_141f1b480__vf3
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14100e410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b480 (slot 3, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1b480 vtable_141f1b480 [code]
 *   slot 3 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 *   slot 3 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 *   slot 3 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 3 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i32@rax class_141f1b480__vf3(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14100e410_2; /* likely: accessed elsewhere (types.h) */

struct s_14100e410_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffb9e0 class_141f1b480__vf3 (9 bytes)
// likely: the result (heuristic)
int32_t class_141f1b480__vf3(struct class_141f1b480 *this, uint32_t a2, struct s_14100e410_2 *a3)
{
    return sub_14100e410(this->f0x8_64, a2, a3);
}
