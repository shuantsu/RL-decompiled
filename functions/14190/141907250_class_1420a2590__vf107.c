/* class_1420a2590::vf107 @ 0x141907250
 * name: class_1420a2590::vf107 (vtable); C name class_1420a2590__vf107
 * 51 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14190d9e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf107(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x3b8_64, f0x3c0_64 */

struct s_14190d9e0_2; /* likely: accessed elsewhere (types.h) */

// 0x141907250 class_1420a2590__vf107 (51 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf107(struct class_1420a2590 *this, uint32_t a2, uint64_t a3, struct s_14190d9e0_2 *a4, uint64_t a5)
{
    int64_t v1;

    v1 = this->f0x3c0_64 - this->f0x3b8_64;
    if (a2 >= (uint32_t)((uint64_t)v1 >> 2)) {
        return v1 >> 2;
    }
    return sub_14190d9e0(this, *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a2 << 2)), a4, a3, a5);
}
