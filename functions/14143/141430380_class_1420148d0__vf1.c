/* class_1420148d0::vf1 @ 0x141430380
 * name: class_1420148d0::vf1 (vtable); C name class_1420148d0__vf1
 * 30 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14139e5d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420148d0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420148d0 vtable_1420148d0 [code]
 * interface:
 *   signature: i32@rax class_1420148d0__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420148d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x54_8 */

struct s_14139e5d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141430380 class_1420148d0__vf1 (30 bytes)
// likely: the result (heuristic)
int32_t class_1420148d0__vf1(struct class_1420148d0 *this)
{
    this->f0x28_64 = 0;
    this->f0x20_64 = 0;
    this->f0x18_64 = 0;
    this->f0x30_64 = 0;
    this->f0x54_8 = 0;
    return sub_14139e5d0(this->f0x8_64);
}
