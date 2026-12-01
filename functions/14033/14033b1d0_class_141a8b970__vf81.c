/* class_141a8b970::vf81 @ 0x14033b1d0
 * name: class_141a8b970::vf81 (vtable); C name class_141a8b970__vf81
 * 48 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033b1ed sub_1402f1d10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * class: class_141a8b970 (slot 81, introduced; also inherited by 25 classes)
 * vtable slots:
 *   slot 81 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 81 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 81 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 81 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 81 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 81 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 81 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 81 of 0x141b5e358 vtable_141b5e358 [code]
 *   slot 81 of 0x141b5e618 vtable_141b5e618 [code]
 *   slot 81 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 *   slot 81 of 0x141b5eb68 vtable_141b5eb68 [code]
 *   slot 81 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 81 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 81 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 81 of 0x141b769c8 vtable_141b769c8 [code]
 *   slot 81 of 0x141b76d38 vtable_141b76d38 [code]
 * interface:
 *   signature: i32@rax class_141a8b970__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b970; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1402f1d10_0; /* likely: accessed elsewhere (types.h) */

// 0x14033b1d0 class_141a8b970__vf81 (48 bytes)
// likely: the result (heuristic)
int32_t class_141a8b970__vf81(struct class_141a8b970 *this)
{
    bool v1;

    if (this->f0x68_64 != 0) {
        v1 = (uint32_t)sub_1402f1d10(*(uint64_u *)&g_1423d20c8, this->f0x68_64) == 0;
        return v1;
    }
    return 0;
}
