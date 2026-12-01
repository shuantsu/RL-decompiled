/* class_141c28120::vf87 @ 0x1405b54e0
 * name: class_141c28120::vf87 (vtable); C name class_141c28120__vf87
 * 20 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405b0840
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c28120 (slot 87, overrides class_141c28e58::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141c28120 vtable_141c28120 [code]
 * interface:
 *   signature: i64@rax class_141c28120__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c28120; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32 */

struct s_1405b0840_1; /* likely: accessed elsewhere (types.h) */

// 0x1405b54e0 class_141c28120__vf87 (20 bytes)
// likely: the result (heuristic)
void *class_141c28120__vf87(struct class_141c28120 *this, struct s_1405b0840_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    if ((this->f0xf8_32 & 0x2000000) == 0) {
        return sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, a5, a6);
    }
    return a4;
}
