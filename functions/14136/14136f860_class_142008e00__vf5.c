/* class_142008e00::vf5 @ 0x14136f860
 * name: class_142008e00::vf5 (vtable); C name class_142008e00__vf5
 * 15 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14136fe60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008e00 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i64@rax class_142008e00__vf5(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14136fe60_1; /* likely: accessed elsewhere (types.h) */

// 0x14136f860 class_142008e00__vf5 (15 bytes)
// likely: the result (heuristic)
uint64_t class_142008e00__vf5(struct class_142008e00 *this, struct s_14136fe60_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    if (this->f0x10_64 != 0) {
        return sub_14136fe60(this, a2, a3, a4, a5);
    }
    return 0;
}
