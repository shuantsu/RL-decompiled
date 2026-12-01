/* class_141f1b480::vf2 @ 0x140ffbae0
 * name: class_141f1b480::vf2 (vtable); C name class_141f1b480__vf2
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141000530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b480 (slot 2, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141f1b480 vtable_141f1b480 [code]
 *   slot 2 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 *   slot 2 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 *   slot 2 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 2 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i32@rax class_141f1b480__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ffbae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbae0_32) == 16, "");

struct s_141000530_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffbae0 class_141f1b480__vf2 (13 bytes)
// likely: the result (heuristic)
int32_t class_141f1b480__vf2(struct class_141f1b480 *this)
{
    return sub_141000530(*(uint64_u *)(this->f0x8_64 + 8));
}
