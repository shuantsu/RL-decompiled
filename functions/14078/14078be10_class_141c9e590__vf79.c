/* class_141c9e590::vf79 @ 0x14078be10
 * name: class_141c9e590::vf79 (vtable); C name class_141c9e590__vf79
 * 16 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c9dd98::vf79
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c9e590 (slot 79, overrides class_141c9dd98::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c9e590 vtable_141c9e590 [code]
 * interface:
 *   signature: i64@rax class_141c9e590__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e590; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14078be20_1; /* likely: accessed elsewhere (types.h) */

struct s_14078be20_2; /* likely: accessed elsewhere (types.h) */

// 0x14078be10 class_141c9e590__vf79 (16 bytes)
// likely: the result (heuristic)
uint64_t class_141c9e590__vf79(struct class_141c9e590 *this, struct s_14078be20_1 *a2, struct s_14078be20_2 *a3)
{
    this->f0x90_64 = 0;
    return class_141c9dd98__vf79((struct class_141c9dd98 *)this, a2, a3);
}
