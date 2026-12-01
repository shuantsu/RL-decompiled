/* class_142054740::vf41 @ 0x141656d80
 * name: class_142054740::vf41 (vtable); C name class_142054740__vf41
 * 21 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141656da0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142054740 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i64@rax class_142054740__vf41(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141656da0_0; /* likely: accessed elsewhere (types.h) */

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141656da0_2; /* likely: accessed elsewhere (types.h) */

struct s_141656da0_1; /* likely: accessed elsewhere (types.h) */

// 0x141656d80 class_142054740__vf41 (21 bytes)
// likely: the result (heuristic)
struct s_141656da0_0 *class_142054740__vf41(struct class_142054740 *this, struct s_141656da0_0 *a2, struct s_141656da0_2 *a3, uint8_t a4)
{
    if (a2 == NULL) {
        return a2;
    }
    return sub_141656da0(a2, this->f0x8_64, a3, a4);
}
