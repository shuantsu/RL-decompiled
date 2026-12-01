/* class_141eea828::vf96 @ 0x140ec5000
 * name: class_141eea828::vf96 (vtable); C name class_141eea828__vf96
 * 13 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141e600d8::vf96
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eea828 (slot 96, overrides class_141e600d8::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141eea828 vtable_141eea828 [code]
 * interface:
 *   signature: void class_141eea828__vf96(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a tail call may also read r8, r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e600d8::vf84 at 0x140e6812e, through class_141e600d8::vf96
 */
struct class_141eea828; /* likely: a class, its layout is in types.h; fields used here: f0x1c0_32 */

struct s_140e1c140_1; /* likely: accessed elsewhere (types.h) */

// 0x140ec5000 class_141eea828__vf96 (13 bytes)
// likely: that there is no result (heuristic)
void class_141eea828__vf96(struct class_141eea828 *this, struct s_140e1c140_1 *a2, uint128_t a3, uint128_t a4)
{
    class_141e600d8__vf96((struct class_141e600d8 *)this, a2, a3, insert128(a4, as_u32(as_f32((uint32_t)a4) * this->f0x1c0_f32), 0, 32)); return;
}
