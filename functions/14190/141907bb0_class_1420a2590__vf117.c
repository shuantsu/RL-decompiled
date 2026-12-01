/* class_1420a2590::vf117 @ 0x141907bb0
 * name: class_1420a2590::vf117 (vtable); C name class_1420a2590__vf117
 * 24 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14190e470
 *   sub_14190e790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 117, introduced)
 * vtable slots:
 *   slot 117 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i8@rax class_1420a2590__vf117(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_14190e470_1; /* likely: accessed elsewhere (types.h) */

struct s_14190e470_2; /* likely: accessed elsewhere (types.h) */

// 0x141907bb0 class_1420a2590__vf117 (24 bytes)
// likely: the result (heuristic)
int8_t class_1420a2590__vf117(struct class_1420a2590 *this, struct s_14190e470_1 *a2, struct s_14190e470_2 *a3, void *a4)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 == 1) {
        return sub_14190e470(this, a2, a3, a4);
    }
    if (v1 == 2) {
        return sub_14190e790(this, a2, a3, a4);
    }
    return 0;
}
